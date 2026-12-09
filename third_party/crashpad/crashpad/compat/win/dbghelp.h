// Copyright 2026 The Crashpad Authors
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#ifndef CRASHPAD_COMPAT_WIN_DBGHELP_H_
#define CRASHPAD_COMPAT_WIN_DBGHELP_H_

// include_next <dbghelp.h>
#if defined(__MINGW32__)
// mingw-w64's headers have no um/ and ucrt/ directories: include_next reaches
// its <dbghelp.h>.
#include_next <dbghelp.h>
#else
#include <../um/dbghelp.h>
#endif

// mingw-w64's minidump declarations end at MINIDUMP_MISC_INFO_2. The Windows
// SDK's minidumpapiset.h (included by its dbghelp.h) also has the following,
// which crashpad's minidump writers use; they are a file format, so they are
// declared as the SDK declares them, inside #pragma pack(4) (pshpack4.h), and
// their sizes are checked against the SDK's.
#if defined(__MINGW32__) && !defined(MINIDUMP_MISC5_PROCESS_COOKIE)

#pragma pack(push, 4)

#define MINIDUMP_MISC3_PROCESS_INTEGRITY 0x00000010
#define MINIDUMP_MISC3_PROCESS_EXECUTE_FLAGS 0x00000020
#define MINIDUMP_MISC3_TIMEZONE 0x00000040
#define MINIDUMP_MISC3_PROTECTED_PROCESS 0x00000080
#define MINIDUMP_MISC4_BUILDSTRING 0x00000100
#define MINIDUMP_MISC5_PROCESS_COOKIE 0x00000200

typedef struct _XSTATE_CONFIG_FEATURE_MSC_INFO {
  ULONG32 SizeOfInfo;
  ULONG32 ContextSize;
  ULONG64 EnabledFeatures;
  XSTATE_FEATURE Features[MAXIMUM_XSTATE_FEATURES];
} XSTATE_CONFIG_FEATURE_MSC_INFO, *PXSTATE_CONFIG_FEATURE_MSC_INFO;

typedef struct _MINIDUMP_MISC_INFO_3 {
  ULONG32 SizeOfInfo;
  ULONG32 Flags1;
  ULONG32 ProcessId;
  ULONG32 ProcessCreateTime;
  ULONG32 ProcessUserTime;
  ULONG32 ProcessKernelTime;
  ULONG32 ProcessorMaxMhz;
  ULONG32 ProcessorCurrentMhz;
  ULONG32 ProcessorMhzLimit;
  ULONG32 ProcessorMaxIdleState;
  ULONG32 ProcessorCurrentIdleState;
  ULONG32 ProcessIntegrityLevel;
  ULONG32 ProcessExecuteFlags;
  ULONG32 ProtectedProcess;
  ULONG32 TimeZoneId;
  TIME_ZONE_INFORMATION TimeZone;
} MINIDUMP_MISC_INFO_3, *PMINIDUMP_MISC_INFO_3;

typedef struct _MINIDUMP_MISC_INFO_4 {
  ULONG32 SizeOfInfo;
  ULONG32 Flags1;
  ULONG32 ProcessId;
  ULONG32 ProcessCreateTime;
  ULONG32 ProcessUserTime;
  ULONG32 ProcessKernelTime;
  ULONG32 ProcessorMaxMhz;
  ULONG32 ProcessorCurrentMhz;
  ULONG32 ProcessorMhzLimit;
  ULONG32 ProcessorMaxIdleState;
  ULONG32 ProcessorCurrentIdleState;
  ULONG32 ProcessIntegrityLevel;
  ULONG32 ProcessExecuteFlags;
  ULONG32 ProtectedProcess;
  ULONG32 TimeZoneId;
  TIME_ZONE_INFORMATION TimeZone;
  WCHAR BuildString[MAX_PATH];
  WCHAR DbgBldStr[40];
} MINIDUMP_MISC_INFO_4, *PMINIDUMP_MISC_INFO_4;

typedef struct _MINIDUMP_MISC_INFO_5 {
  ULONG32 SizeOfInfo;
  ULONG32 Flags1;
  ULONG32 ProcessId;
  ULONG32 ProcessCreateTime;
  ULONG32 ProcessUserTime;
  ULONG32 ProcessKernelTime;
  ULONG32 ProcessorMaxMhz;
  ULONG32 ProcessorCurrentMhz;
  ULONG32 ProcessorMhzLimit;
  ULONG32 ProcessorMaxIdleState;
  ULONG32 ProcessorCurrentIdleState;
  ULONG32 ProcessIntegrityLevel;
  ULONG32 ProcessExecuteFlags;
  ULONG32 ProtectedProcess;
  ULONG32 TimeZoneId;
  TIME_ZONE_INFORMATION TimeZone;
  WCHAR BuildString[MAX_PATH];
  WCHAR DbgBldStr[40];
  XSTATE_CONFIG_FEATURE_MSC_INFO XStateData;
  ULONG32 ProcessCookie;
} MINIDUMP_MISC_INFO_5, *PMINIDUMP_MISC_INFO_5;

typedef MINIDUMP_MISC_INFO_5 MINIDUMP_MISC_INFO_N;
typedef MINIDUMP_MISC_INFO_N* PMINIDUMP_MISC_INFO_N;

typedef struct _MINIDUMP_THREAD_NAME {
  ULONG ThreadId;
  RVA64 RvaOfThreadName;
} MINIDUMP_THREAD_NAME, *PMINIDUMP_THREAD_NAME;

typedef struct _MINIDUMP_THREAD_NAME_LIST {
  ULONG NumberOfThreadNames;
  MINIDUMP_THREAD_NAME ThreadNames[0];
} MINIDUMP_THREAD_NAME_LIST, *PMINIDUMP_THREAD_NAME_LIST;

#pragma pack(pop)

// The sizes the Windows SDK's declarations have (10.0.26100).
#ifdef __cplusplus
static_assert(sizeof(XSTATE_CONFIG_FEATURE_MSC_INFO) == 528, "");
static_assert(alignof(XSTATE_CONFIG_FEATURE_MSC_INFO) == 4, "");
static_assert(sizeof(MINIDUMP_MISC_INFO_3) == 232, "");
static_assert(sizeof(MINIDUMP_MISC_INFO_4) == 832, "");
static_assert(sizeof(MINIDUMP_MISC_INFO_5) == 1364, "");
static_assert(sizeof(MINIDUMP_THREAD_NAME) == 12, "");
static_assert(sizeof(MINIDUMP_THREAD_NAME_LIST) == 4, "");
#endif

#endif  // __MINGW32__ && !MINIDUMP_MISC5_PROCESS_COOKIE

#endif  // CRASHPAD_COMPAT_WIN_DBGHELP_H_
