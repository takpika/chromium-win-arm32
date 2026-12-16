// Copyright 2012 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include "sandbox/win/src/service_resolver.h"

#include <windows.h>
#include <winternl.h>

#include <ntstatus.h>
#include <stddef.h>

#include <memory>

#include "base/compiler_specific.h"
#include "base/containers/heap_array.h"

namespace {
#if defined(_M_X64)
#pragma pack(push, 1)

const ULONG kMmovR10EcxMovEax = 0xB8D18B4C;
const USHORT kSyscall = 0x050F;
const BYTE kRetNp = 0xC3;
const ULONG64 kMov1 = 0x54894808244C8948;
const ULONG64 kMov2 = 0x4C182444894C1024;
const ULONG kMov3 = 0x20244C89;
const USHORT kTestByte = 0x04F6;
const BYTE kPtr = 0x25;
const BYTE kRet = 0xC3;
const USHORT kJne = 0x0375;

// Service code for 64 bit systems.
struct ServiceEntry {
  // This struct contains roughly the following code:
  // 00 mov     r10,rcx
  // 03 mov     eax,52h
  // 08 syscall
  // 0a ret
  // 0b xchg    ax,ax
  // 0e xchg    ax,ax

  ULONG mov_r10_rcx_mov_eax;  // = 4C 8B D1 B8
  ULONG service_id;
  USHORT syscall;             // = 0F 05
  BYTE ret;                   // = C3
  BYTE pad;                   // = 66
  USHORT xchg_ax_ax1;         // = 66 90
  USHORT xchg_ax_ax2;         // = 66 90
};

// Service code for 64 bit Windows 8 and Windows 10 1507 (build 10240).
struct ServiceEntryW8 {
  // This struct contains the following code:
  // 00 48894c2408      mov     [rsp+8], rcx
  // 05 4889542410      mov     [rsp+10], rdx
  // 0a 4c89442418      mov     [rsp+18], r8
  // 0f 4c894c2420      mov     [rsp+20], r9
  // 14 4c8bd1          mov     r10,rcx
  // 17 b825000000      mov     eax,25h
  // 1c 0f05            syscall
  // 1e c3              ret
  // 1f 90              nop

  ULONG64 mov_1;              // = 48 89 4C 24 08 48 89 54
  ULONG64 mov_2;              // = 24 10 4C 89 44 24 18 4C
  ULONG mov_3;                // = 89 4C 24 20
  ULONG mov_r10_rcx_mov_eax;  // = 4C 8B D1 B8
  ULONG service_id;
  USHORT syscall;             // = 0F 05
  BYTE ret;                   // = C3
  BYTE nop;                   // = 90
};

// Service code for 64 bit systems with int 2e fallback. Windows 10 1511+
struct ServiceEntryWithInt2E {
  // This struct contains roughly the following code:
  // 00 4c8bd1           mov     r10,rcx
  // 03 b855000000       mov     eax,52h
  // 08 f604250803fe7f01 test byte ptr SharedUserData!308, 1
  // 10 7503             jne [over syscall]
  // 12 0f05             syscall
  // 14 c3               ret
  // 15 cd2e             int 2e
  // 17 c3               ret

  ULONG mov_r10_rcx_mov_eax;  // = 4C 8B D1 B8
  ULONG service_id;
  USHORT test_byte;           // = F6 04
  BYTE ptr;                   // = 25
  ULONG user_shared_data_ptr;
  BYTE one;                   // = 01
  USHORT jne_over_syscall;    // = 75 03
  USHORT syscall;             // = 0F 05
  BYTE ret;                   // = C3
  USHORT int2e;               // = CD 2E
  BYTE ret2;                  // = C3
};

// We don't have an internal thunk for x64.
struct ServiceFullThunk {
  union {
    ServiceEntry original;
    ServiceEntryW8 original_w8;
    ServiceEntryWithInt2E original_int2e_fallback;
  };
};

#pragma pack(pop)

bool IsService(const void* source) {
  const ServiceEntry* service = reinterpret_cast<const ServiceEntry*>(source);

  return (kMmovR10EcxMovEax == service->mov_r10_rcx_mov_eax &&
          kSyscall == service->syscall && kRetNp == service->ret);
}

bool IsServiceW8(const void* source) {
  const ServiceEntryW8* service =
      reinterpret_cast<const ServiceEntryW8*>(source);

  return (kMmovR10EcxMovEax == service->mov_r10_rcx_mov_eax &&
          kMov1 == service->mov_1 && kMov2 == service->mov_2 &&
          kMov3 == service->mov_3);
}

bool IsServiceWithInt2E(const void* source) {
  const ServiceEntryWithInt2E* service =
      reinterpret_cast<const ServiceEntryWithInt2E*>(source);

  return (kMmovR10EcxMovEax == service->mov_r10_rcx_mov_eax &&
          kTestByte == service->test_byte && kPtr == service->ptr &&
          kJne == service->jne_over_syscall && kSyscall == service->syscall &&
          kRet == service->ret && kRet == service->ret2);
}

bool IsAnyService(const void* source) {
  return IsService(source) || IsServiceW8(source) || IsServiceWithInt2E(source);
}

void* CodeAddress(void* function) {
  return function;
}

bool CanPatchAt(const void* code) {
  return true;
}

#elif defined(_M_ARM64)
#pragma pack(push, 4)

const ULONG kSvc = 0xD4000001;
const ULONG kRetNp = 0xD65F03C0;
const ULONG kServiceIdMask = 0x001FFFE0;

struct ServiceEntry {
  ULONG svc;
  ULONG ret;
  ULONG64 unused;
};

struct ServiceFullThunk {
  ServiceEntry original;
};

#pragma pack(pop)

bool IsService(const void* source) {
  const ServiceEntry* service = reinterpret_cast<const ServiceEntry*>(source);

  return (kSvc == (service->svc & ~kServiceIdMask) && kRetNp == service->ret &&
          0 == service->unused);
}

bool IsAnyService(const void* source) {
  return IsService(source);
}

void* CodeAddress(void* function) {
  return function;
}

bool CanPatchAt(const void* code) {
  return true;
}

#elif defined(__arm__)
// 32-bit ARM (Thumb-2) takes this file's model too (see resolver_64.cc).
#pragma pack(push, 1)

const USHORT kSvc1 = 0xDF01;      // svc #1
const USHORT kBxLr = 0x4770;      // bx lr
const USHORT kPushR0R3 = 0xB40F;  // push {r0-r3}
const USHORT kUdfF8 = 0xDEF8;     // udf #0xf8
const USHORT kAddSp16 = 0xB004;   // add sp, #0x10

// True if `op` (a 32-bit Thumb-2 instruction, first halfword in the low half)
// loads r12 with an immediate: mov.w r12, #imm (T2) or movw r12, #imm16 (T3).
bool IsMovR12Imm(ULONG op) {
  const USHORT hw1 = static_cast<USHORT>(op & 0xFFFF);
  const USHORT hw2 = static_cast<USHORT>(op >> 16);
  return ((hw2 >> 8) & 0xF) == 0xC &&
         ((hw1 & 0xFBEF) == 0xF04F || (hw1 & 0xFBF0) == 0xF240);
}

// Service code of a 32-bit ARM Windows ntdll.dll (Windows RT).
struct ServiceEntry {
  // This struct contains the following code:
  // 00 f04f 0cXX  mov.w r12, #service_id
  // 04 df01       svc   #1
  // 06 4770       bx    lr

  ULONG mov_r12;  // = F04F 0CXX
  USHORT svc;     // = DF01
  USHORT bx_lr;   // = 4770
};

// Service code of the 32-bit ARM ntdll.dll of Windows on ARM64 (SysArm32).
struct ServiceEntryWow {
  // This struct contains the following code:
  // 00 b40f       push  {r0-r3}
  // 02 f04f 0cXX  mov.w r12, #service_id
  // 06 def8       udf   #0xf8
  // 08 b004       add   sp, #0x10
  // 0a 4770       bx    lr

  USHORT push_r0_r3;  // = B40F
  ULONG mov_r12;      // = F04F 0CXX
  USHORT udf;         // = DEF8
  USHORT add_sp;      // = B004
  USHORT bx_lr;       // = 4770
};

struct ServiceFullThunk {
  union {
    ServiceEntry original;
    ServiceEntryWow original_wow;
  };
};

#pragma pack(pop)

// Each field at its offset in the stub, so that a wrong packing cannot make the
// checks below compare the wrong halfwords.
static_assert(sizeof(ServiceEntry) == 8);
static_assert(offsetof(ServiceEntry, mov_r12) == 0);
static_assert(offsetof(ServiceEntry, svc) == 4);
static_assert(offsetof(ServiceEntry, bx_lr) == 6);
static_assert(sizeof(ServiceEntryWow) == 12);
static_assert(offsetof(ServiceEntryWow, push_r0_r3) == 0);
static_assert(offsetof(ServiceEntryWow, mov_r12) == 2);
static_assert(offsetof(ServiceEntryWow, udf) == 6);
static_assert(offsetof(ServiceEntryWow, add_sp) == 8);
static_assert(offsetof(ServiceEntryWow, bx_lr) == 10);

bool IsService(const void* source) {
  const ServiceEntry* service = reinterpret_cast<const ServiceEntry*>(source);

  return (IsMovR12Imm(service->mov_r12) && kSvc1 == service->svc &&
          kBxLr == service->bx_lr);
}

bool IsServiceWow(const void* source) {
  const ServiceEntryWow* service =
      reinterpret_cast<const ServiceEntryWow*>(source);

  return (kPushR0R3 == service->push_r0_r3 && IsMovR12Imm(service->mov_r12) &&
          kUdfF8 == service->udf && kAddSp16 == service->add_sp &&
          kBxLr == service->bx_lr);
}

bool IsAnyService(const void* source) {
  return IsService(source) || IsServiceWow(source);
}

// The address of a Thumb function (what GetProcAddress returns for an export
// of ntdll.dll) has bit 0 set; its code starts at the even address.
void* CodeAddress(void* function) {
  return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(function) &
                                 ~static_cast<uintptr_t>(1));
}

// The internal thunk written over the stub loads its target pc-relative from a
// word-aligned literal (resolver_64.cc), so the stub must be word aligned.
bool CanPatchAt(const void* code) {
  return (reinterpret_cast<uintptr_t>(code) & 3) == 0;
}

#else
#error "Unsupported Windows 64-bit Arch"
#endif

}  // namespace

namespace sandbox {

NTSTATUS ServiceResolverThunk::Setup(const void* target_module,
                                     const char* target_name,
                                     const void* interceptor_entry_point,
                                     void* thunk_storage,
                                     size_t storage_bytes,
                                     size_t* storage_used) {
  NTSTATUS ret = Init(target_module, target_name, interceptor_entry_point,
                      thunk_storage, storage_bytes);
  if (!NT_SUCCESS(ret))
    return ret;

  size_t thunk_bytes = GetThunkSize();
  auto thunk_buffer = base::HeapArray<char>::Uninit(thunk_bytes);
  ServiceFullThunk* thunk =
      reinterpret_cast<ServiceFullThunk*>(thunk_buffer.data());

  if (!IsFunctionAService(&thunk->original))
    return STATUS_OBJECT_NAME_COLLISION;

  ret = PerformPatch(thunk, thunk_storage);

  if (storage_used)
    *storage_used = thunk_bytes;

  return ret;
}

size_t ServiceResolverThunk::GetThunkSize() const {
  return sizeof(ServiceFullThunk);
}

NTSTATUS ServiceResolverThunk::CopyThunk(const void* target_module,
                                         const char* target_name,
                                         BYTE* thunk_storage,
                                         size_t storage_bytes,
                                         size_t* storage_used) {
  NTSTATUS ret = ResolveTarget(target_module, target_name, &target_);
  if (!NT_SUCCESS(ret))
    return ret;

  size_t thunk_bytes = GetThunkSize();
  if (storage_bytes < thunk_bytes)
    return STATUS_UNSUCCESSFUL;

  ServiceFullThunk* thunk = reinterpret_cast<ServiceFullThunk*>(thunk_storage);

  if (!IsFunctionAService(&thunk->original))
    return STATUS_OBJECT_NAME_COLLISION;

  if (storage_used)
    *storage_used = thunk_bytes;

  return ret;
}

bool ServiceResolverThunk::IsFunctionAService(void* local_thunk) const {
  void* code = CodeAddress(target_);
  if (!CanPatchAt(code))
    return false;

  ServiceFullThunk function_code;
  SIZE_T read;
  if (!::ReadProcessMemory(process_, code, &function_code,
                           sizeof(function_code), &read))
    return false;

  if (sizeof(function_code) != read)
    return false;

  if (!IsAnyService(&function_code))
    return false;

  // Save the verified code.
  UNSAFE_TODO(memcpy(local_thunk, &function_code, sizeof(function_code)));

  return true;
}

NTSTATUS ServiceResolverThunk::PerformPatch(void* local_thunk,
                                            void* remote_thunk) {
  // Patch the original code.
  ServiceEntry local_service;
  if (!SetInternalThunk(&local_service, sizeof(local_service), nullptr,
                        interceptor_))
    return STATUS_UNSUCCESSFUL;

  // Copy the local thunk buffer to the child.
  SIZE_T actual;
  if (!::WriteProcessMemory(process_, remote_thunk, local_thunk,
                            sizeof(ServiceFullThunk), &actual))
    return STATUS_UNSUCCESSFUL;

  if (sizeof(ServiceFullThunk) != actual)
    return STATUS_UNSUCCESSFUL;

  // And now change the function to intercept, on the child.
  if (ntdll_base_) {
    // Running a unit test.
    if (!::WriteProcessMemory(process_, CodeAddress(target_), &local_service,
                              sizeof(local_service), &actual))
      return STATUS_UNSUCCESSFUL;
  } else {
    if (!WriteProtectedChildMemory(process_, CodeAddress(target_),
                                   &local_service, sizeof(local_service)))
      return STATUS_UNSUCCESSFUL;
  }

  return STATUS_SUCCESS;
}

bool ServiceResolverThunk::VerifyJumpTargetForTesting(void*) const {
  return true;
}

}  // namespace sandbox
