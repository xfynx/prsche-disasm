// Owner declarations for Run2124 (boundary of 0041c740).
// Requested symbol in build-2099.log:
//   ?sink_0041c740@porsche@@YGIXZ
//   (unsigned int __stdcall porsche::sink_0041c740(void))
// The 232-byte body 0041c740..0041c827 DISPROVES that zero-argument stdcall
// ABI. It uses ECX as the receiver (self), ignores EDX, reads seven stack
// dwords at entry [esp+4]..[esp+0x1c] (a1..a7), returns self in EAX, and ends
// with `ret 0x1c`, consuming 28 bytes. The true ABI is fastcall self + unused
// EDX + seven uint32 stack arguments, returning unsigned int (self):
//   unsigned int __fastcall sink_0041c740(void*, void*, u32 x7)
//   ?sink_0041c740@porsche@@YIIPAX0IIIIIII@Z
// CALLER ALIGNMENT REQUIRED (recorded, not applied; five caller packets):
//   Run1615 startup_layer_00421c40_1615.hpp / native-fixture.cpp.in
//   Run1616 startup_layer_0042a190_1616.hpp / native-fixture.cpp.in
//   Run1621 startup_layer_0042e510_1621.hpp / native-fixture.cpp.in
//   Run1622 startup_layer_0042f700_1622.hpp / native-fixture.cpp.in
//   Run1624 startup_layer_00431670_1624.hpp / native-fixture.cpp.in
// All five declare `unsigned int __stdcall sink_0041c740()` (YGIXZ) and their
// fixture transport stubs are `__declspec(naked) unsigned int __stdcall
// sink_0041c740()` logging ECX plus seven stack words and ending RET 0x1c.
// Their inline-asm call sites already set ECX=self, push seven dwords and call
// sink_0041c740; aligning the headers/stubs to the true fastcall signature
// changes only the mangled symbol/declaration (stack emplacement and cleanup
// are already the true 7-arg shape).
//
// Reused canonical/provided declarations (admitted build a2099):
//   0059ef90 startup_network_allocate_0059ef90 (porsche/application_alloc.hpp,
//            void* __cdecl(uint32); admitted SECT8; conflicts recorded:
//            render_allocate_0059ef90, render_display_allocate_0059ef90,
//            application_core_effect_0059ef90, startup_services spelling)
//   00420490 sink_00420490 (Run1741, unsigned int __cdecl(void), plain RET;
//            admitted SECT3; conflict: callee_00420490)
//   004204f0 sink_004204f0 (Run1914, unsigned int __cdecl(void), plain RET;
//            admitted SECT3)
//   004204b0 sink_004204b0 (Run1861, unsigned int __cdecl(void), plain RET;
//            admitted SECT3)
//   004205e0 sink_004205e0 (Run1867, unsigned int __cdecl(void), plain RET;
//            admitted SECT3; conflicts: callee_004205e0 and 8-arg spelling)
//
// Unowned direct callees admission would expose (transport declarations only):
//   00433f90 sink_00433f90: 205-byte body 00433f90..0043405c, fastcall ECX
//            receiver + nine stack dwords, RET 0x24, returns receiver in EAX.
//            Existing spelling from Run2098 (pending packet) and Run1670/etc.
//            Body calls 0042a360/004204f0/00434310.
//   00430ed0 sink_00430ed0: 626-byte body 00430ed0..00431141, fastcall ECX
//            receiver + nine stack dwords, RET 0x24. Existing spelling from
//            Run1647/1678/1687/1697/1702/1704/1705/2088/2091.
//   0041c910 sink_0041c910: 217-byte body 0041c910..0041c9e8, fastcall ECX
//            receiver + two stack dwords, RET 8; return void (caller overwrites
//            EAX with self). New boundary spelling; body reads receiver fields
//            +0xc4/+0xc8/+0xcc/+0xd0, calls 004342e0/004345d0/004205c0/
//            004205a0/00431400/005a0f98 and indirect receiver callbacks.
// Data: no absolute data relocation. Literal-only vtable address 005b297c is
// stored into [self] with no C++ data-cell owner. The body also stores EBX
// (a4) into caller argument slot [esp+0x24] (a5 slot) with no subsequent read
// inside the body; left as original instruction.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
unsigned int __fastcall sink_00433f90(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
unsigned int __cdecl sink_00420490(void);
unsigned int __cdecl sink_004204b0(void);
unsigned int __cdecl sink_004204f0(void);
unsigned int __cdecl sink_004205e0(void);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_0041c910(void* self, void* unused_edx, void* a1, void* a2);
}
