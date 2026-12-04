// Copyright 2026 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

// The 32-bit ARM Windows build compiles for armv7-w64-windows-gnu (Itanium C++
// ABI): clang passes &__dso_handle to __cxa_thread_atexit to identify the image
// that registers a thread_local destructor. ELF C runtimes (crtbegin) and
// mingw-w64's runtime define it; the Microsoft C runtime this build links does
// not. libc++abi is linked statically into every image, so each image gets its
// own.
extern "C" {
void* __dso_handle = &__dso_handle;
}
