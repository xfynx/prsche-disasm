// Owner declarations for Run2139 (boundary of 00421770).
// Requested exact symbol in build-2125.log:
//   ?sink_00421770@porsche@@YIXPAX0II@Z
//   (void __fastcall porsche::sink_00421770(void*, void*, unsigned int,
//    unsigned int))
// The 266-byte body 00421770..0042187a uses ECX as receiver self, ignores
// incoming EDX, reads two stack arguments a1=[esp+4], a2=[esp+8], and exits
// with ret 8 (void return). The requested ABI matches the body; no caller
// alignment is required.
//
// Reused provided callee (admitted in porsche_game_entry_bridges.lib):
//   004342e0  sink_004342e0, Run1943:
//             void __fastcall(void*, void*, uint32 lo, uint32 hi), ret 8.
//             Defined SECT3 in the admitted porsche_game_entry_bridges.lib
//             (?sink_004342e0@porsche@@YIXPAX0II@Z).
//   00423af0  sink_00423af0, unprovided direct callee admission would expose:
//             void __fastcall(void*, void*, uint32 a1, uint32 a2, uint32 a3),
//             ret 0xc; 264-byte automatic-index body 00423af0..00423bf8.
//             Existing declarations in Run1687/Run1709/Run1775 match this
//             signature and ABI; no prior provider in runs/*/*.cpp,
//             source/recovered or admitted libraries (UNDEF in build-2125.log).
// Indirect calls in the body: [self+0xa99c] (cdecl, two stack args, caller
// cleans 8), [self+0xa9a0] (cdecl, no stack args, returns EDX:EAX) and
// [[self+0xd0]+0x10] (receiver in ECX, one stack arg, callee ret 4). No
// absolute data relocation; all data fields are receiver-owned. No owner
// conflict.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
void __fastcall sink_00423af0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
}
