// Owner declarations for Run2098 (boundary of 00433f90).
// Requested spellings in build-2044.log at this VA:
//   ?sink_00433f90@porsche@@YIIPAX0IIIIIIIII@Z
//   (unsigned int __fastcall porsche::sink_00433f90(void*, void*, u32 x9))
//   ?sink_00433f90@porsche@@YIXPAX0IIIIIIIII@Z
//   (void __fastcall porsche::sink_00433f90(void*, void*, u32 x9))
// The 205-byte body at 00433f90..0043405c consumes ECX=self, ignores EDX, reads
// nine stack dwords at entry [esp+4]..[esp+0x24], ends with `ret 0x24`, and
// explicitly executes `mov eax, esi` before restoring registers. Both callers
// ignore or use the return differently: seven caller headers (Runs 1670, 1687,
// 1693, 1704, 1705, 1727, 1728) declare the returning YII spelling, while one
// caller (Run1707) declares the non-returning YIX spelling. The body's explicit
// EAX=self return is observable and matches YII, so this packet recovers the
// returning spelling:
//   unsigned int __fastcall sink_00433f90(void*, void*, u32 x9)
// No canonical porsche/ declaration exists for this VA.
// CALLER ALIGNMENT REQUIRED (recorded, not applied): Run1707
// (startup_layer_00417a60_1707_owner.hpp and its native-fixture.cpp.in transport
// stub) still declares `void __fastcall sink_00433f90(...)` (YIX); changing its
// return type to `unsigned int __fastcall` aligns it to this YII symbol. Its
// call site emplacement/stack cleanup is unchanged.
//
// Reused provided/owned direct callees (exact symbols exist in admitted
// porsche_game_entry_bridges.lib):
//   0042a360  callee_0042a360 (Run1931: void __fastcall(void*, void*, u32),
//             ret 4). Body pushes EBX as the stack argument and ECX=self.
//             Recorded naming conflict: build-2044.log also lists an unresolved
//             ?sink_0042a360@porsche@@YIXPAX0I@Z from Run1702 at this VA; the
//             admitted provider is callee_0042a360 and is the spelling used here.
//   004204f0  sink_004204f0 (Run1914: unsigned int __cdecl(), plain ret)
//   00434310  sink_00434310 (Run2017: void __fastcall(void*, void*, u32, u32),
//             ret 8). Body pushes hi=EBP then lo=EDI with ECX=self.
//
// Literal-only vtable address 005b3318: the body stores the immediate 0x5b3318
// into [self] (`mov dword ptr [esi], 0x5b3318`); this is not an absolute memory
// operand and has no C++ data-cell owner (Ghidra identity Global::PTR_FUN_005b3318
// in Run184/Run692), so it is left as the original literal and no data cell is
// created. No absolute data relocations and no data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall callee_0042a360(void* self, void* unused_edx,
    std::uint32_t arg);
unsigned int __cdecl sink_004204f0();
void __fastcall sink_00434310(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
}
