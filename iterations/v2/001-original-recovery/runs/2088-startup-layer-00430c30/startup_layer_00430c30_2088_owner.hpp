// Owner declarations for Run2088 (boundary of 00430c30).
// Requested exact spelling in build-2041.log:
//   ?sink_00430c30@porsche@@YIIPAX0IIIII@Z
//   (unsigned int __fastcall porsche::sink_00430c30(void *, void *,
//    unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))
// The 180-byte body matches that ABI: ECX is the receiver (self), EDX is
// ignored, five stack dwords are consumed (args 1-5 at [esp+4..0x14] at entry),
// all exits use RET 0x14 (callee cleans 20 bytes) and EAX returns self on
// success. Existing callers (Run1683 0042e040 -> 00430c30 and Run1708 0041b750
// -> 00430c30) declare the exact same symbol/ABI; no caller declaration needs
// alignment. Ghidra prototypes.h inferred zero arguments and plain RET,
// disproved by the five argument reads and RET 0x14.
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (void* __cdecl(uint32); admitted porsche_original.lib defines
//             ?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z SECT8 and
//             source/recovered/Porsche.exe/application_alloc.cpp defines it).
//             Conflicts recorded: render_allocate_0059ef90
//             (porsche/render_startup.hpp), render_display_allocate_0059ef90
//             (porsche/render_display.hpp), application_core_effect_0059ef90
//             (porsche/application_context_core_candidate.hpp), and the same
//             spelling in porsche/startup_services.hpp; this packet reuses the
//             Run1683/Run1708/Run1974 canonical spelling.
// Owned/provided callees reused:
//   00420490  Run1741 sink_00420490 (unsigned int __cdecl(void); admitted
//             bridge library defines ?sink_00420490@porsche@@YAIXZ SECT3).
//             Run1741 records the alternate requested spelling callee_00420490
//             for the same VA/ABI; unresolved alternate remains for admission.
//   004205e0  Run1867 sink_004205e0 (unsigned int __cdecl(void); admitted
//             bridge library defines ?sink_004205e0@porsche@@YAIXZ SECT3).
//             Run1867 records alternate spellings callee_004205e0 and
//             callee_004205e0(unsigned x8); same VA, no args read by body.
// Unowned direct callees admission would expose (transport declarations only):
//   0041b140  sink_0041b140: 181-byte body 0041b140..0041b1f4, ECX receiver +
//             six stack args, RET 0x18. Declaration already shared by Run1679/
//             Run1683/Run1708 owner headers; no provider found in admitted
//             libraries or runs. Its body calls 00436740/00420490/004205e0/
//             00430ed0/0041b520 and writes receiver fields +0xf4..+0x103.
//   00430ed0  sink_00430ed0: 626-byte body 00430ed0..00431141, ECX receiver +
//             nine stack args, RET 0x24. Declaration already shared by Run1647/
//             Run1679/Run1683/Run1708 owner headers; no provider found. Its
//             body calls 00436740/0059ef90/0050df80 and vtable [0x5b3184],
//             reads/writes cells 0060cb68/0060cb6c and 0065b310.
//   0041b2e0  sink_0041b2e0: 13-byte body 0041b2e0..0041b2ec
//             (`mov eax,[esp+4]; mov [ecx+0xfc],eax; ret 4`), ECX receiver +
//             one stack dword, RET 4. New boundary symbol introduced here:
//             ?sink_0041b2e0@porsche@@YIXPAX0I@Z.
//   0041b2f0  sink_0041b2f0: 8-byte body 0041b2f0..0041b2f7
//             (`mov byte ptr [ecx+0x102],1; ret`), ECX receiver, no stack
//             args, plain RET, void return. New boundary symbol introduced here:
//             ?sink_0041b2f0@porsche@@YIXPAX0@Z.
// Data cells: no absolute data cell is referenced. Literal-only operand
// without a C++ data owner (left as the original literal): 005b3160 (Ghidra
// PTR_FUN_005b3160 / PTR_FUN_005b3160 in symbols, points at function 00430cf0;
// stored into [self] as the receiver vtable/function pointer). No prior owner
// in source/recovered or runs exists, so no data-cell owner conflict and no
// new data owner.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
unsigned int __cdecl sink_00420490(void);
unsigned int __cdecl sink_004205e0(void);
unsigned int __fastcall sink_0041b140(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_0041b2e0(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall sink_0041b2f0(void* self, void* unused_edx);

unsigned int __fastcall sink_00430c30(void* self, void* unused,
    unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4,
    unsigned int a5);
}
