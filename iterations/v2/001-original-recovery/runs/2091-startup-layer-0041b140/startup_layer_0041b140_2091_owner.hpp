// Owner declarations for Run2091 (boundary of 0041b140).
// Requested exact symbol in build-2043.log:
//   ?sink_0041b140@porsche@@YIIPAX0IIIIII@Z
//   (unsigned int __fastcall porsche::sink_0041b140(void*, void*, unsigned,
//    unsigned, unsigned, unsigned, unsigned, unsigned))
// The 181-byte body at 0041b140..0041b1f4 matches that fastcall ABI: ECX is
// the receiver (self), EDX is ignored, six stack dwords are consumed by
// ret 0x18, EAX returns self, and the fields +0xf4..+0x103 are written.
// Callers Run1679/1683/1684/1689/1697/1708/2088 declare the same exact symbol
// and ABI; no caller declaration needs alignment.
//
// Reused provided callees (admitted build a2044):
//   00436740  sink_00436740 (Run1761, void __fastcall(void*, void*, uint x4),
//             ret 0x10; writes receiver +0x4..+0x10 and literal vtable 0x5b34bc)
//   0059ef90  startup_network_allocate_0059ef90 (porsche/application_alloc.hpp,
//             void* __cdecl(uint32); admitted porsche_original.lib SECT8;
//             conflicts: render_allocate_0059ef90, render_display_allocate_0059ef90,
//             application_core_effect_0059ef90 and startup_network_allocate)
//   00420490  sink_00420490 (Run1741, unsigned int __cdecl(void), plain ret)
//   004205e0  sink_004205e0 (Run1867, unsigned int __cdecl(void), plain ret)
// Unowned direct callees admission would expose (transport declarations only):
//   00430ed0  sink_00430ed0: fastcall ECX receiver + nine stack dwords, ret 0x24.
//             Existing spelling reused from Run1647/1678/1687/1697/1702/1704/
//             1705/2088. The body pushes six leftover dwords, then the result of
//             00420490, -1, the result of 004205e0 and one more dword before the
//             call; the callee's ret 0x24 discards all nine.
//   0041b520  sink_0041b520: fastcall ECX receiver + four stack dwords, ret 0x10.
//             No prior provider or declaration conflict found; new boundary
//             symbol. Its 529-byte body 0041b520..0041b730 uses x87 and calls
//             005a0f98.
// Data: no absolute data relocation. Literal-only vtable address stored at
// [self] (no data owner; left as original literal): 005b2904.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
void __fastcall sink_00436740(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
unsigned int __cdecl sink_00420490(void);
unsigned int __cdecl sink_004205e0(void);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_0041b520(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
}
