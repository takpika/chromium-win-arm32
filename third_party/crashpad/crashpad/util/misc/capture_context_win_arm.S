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

// crashpad::CaptureContext(CONTEXT*) for 32-bit ARM Windows, in the GNU dialect
// clang's integrated assembler takes (Microsoft-dialect .asm is not available
// to this build). It follows capture_context_linux.S's ARM body, with the
// Windows CONTEXT layout (winnt.h): ContextFlags 0x00, R0..R12 0x04..0x34,
// Sp 0x38, Lr 0x3c, Pc 0x40, Cpsr 0x44, Fpscr 0x48, D0..D31 0x50..0x14f.
// Windows code is Thumb-2; a CONTEXT's Pc is an even instruction address and
// the Thumb state is Cpsr.T. No register is modified on return.

  .syntax unified
  .thumb
  .text
  .globl _ZN8crashpad14CaptureContextEP8_CONTEXT
  .thumb_func
_ZN8crashpad14CaptureContextEP8_CONTEXT:
  // The original r0 can't be recovered: it holds the CONTEXT*.
  str r0, [r0, #0x04]

  // r1-r12 into R1..R12.
  add r0, r0, #0x08
  stm r0, {r1-r12}
  sub r0, r0, #0x08

  // sp cannot be stored directly in Thumb-2; go through r1 (restored below).
  mov r1, sp
  str r1, [r0, #0x38]   // Sp
  str lr, [r0, #0x3c]   // Lr

  // The return address, without the Thumb bit, is the Pc.
  bic r1, lr, #1
  str r1, [r0, #0x40]   // Pc

  // In user mode MRS gives the flags NZCVQ (31:27) and GE (19:16); the mode,
  // IT and E bits are UNKNOWN. Keep the flags and record User mode (0x10) in
  // Thumb state (T, 0x20). r2 is a scratch register, saved and restored.
  push {r2}
  mrs r1, APSR
  movw r2, #0x0000
  movt r2, #0xf80f
  and r1, r1, r2
  orr r1, r1, #0x30
  pop {r2}
  str r1, [r0, #0x44]   // Cpsr

  // Floating point: Windows on ARM requires VFPv3-D32 and NEON, so all 32 D
  // registers exist.
  vmrs r1, fpscr
  str r1, [r0, #0x48]   // Fpscr
  add r1, r0, #0x50
  vstmia r1!, {d0-d15}  // D0..D15
  vstmia r1, {d16-d31}  // D16..D31

  // ContextFlags = CONTEXT_ARM | CONTEXT_CONTROL | CONTEXT_INTEGER |
  // CONTEXT_FLOATING_POINT = 0x00200007.
  movw r1, #0x0007
  movt r1, #0x0020
  str r1, [r0, #0x00]

  // Restore r1.
  ldr r1, [r0, #0x08]
  bx lr
