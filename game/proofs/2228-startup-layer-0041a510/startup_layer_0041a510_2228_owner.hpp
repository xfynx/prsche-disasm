// Owner declarations for Run2228 (body of 0041a510).
//
// Original body 0041a510..0041a6c0 (433 bytes, SHA-256
// 56103d43e4882f1e4bcc22ac7d8b02e20f997ad35f851743f74d4434d3cdcfc6,
// 146 instructions, exact raw bytes pinned by native-config @BODY_0041A510@;
// single RET 0x1c exit at 0041a6be). Automatic-index body_bytes=433 matches
// the SHA-checked file-backed PE bytes; no supplement, no 3DNow!, no external
// handler jump, no mid-function entry and no overlapping/interior index entry.
// gen-body needed one source-level correction: the vtable store
// `mov dword ptr [esi], vtable_005b28bc` was emitted as an immediate and
// corrected to `mov dword ptr [esi], offset vtable_005b28bc`; the operand
// relocation offset 0x08d (expected 0x005b28bc) is unchanged.
//
// Real ABI: void __fastcall callee_0041a510(void* self, void* unused_edx,
//   std::uint32_t a1..a7): ECX=self receiver, incoming EDX ignored (overwritten
// from a4 before any use), seven stack words consumed by RET 0x1c, EAX returns
// self. Caller objects in Runs1651/1673/1679/1680/1683/1684/1689/1697/1700/
// 1708 all push seven stack words and match the body; the frontier unresolved
// lines list 1 reference under ?callee_0041a510@ and 9 under ?sink_0041a510@.
// Canonical symbol proved here:
//   ?callee_0041a510@porsche@@YIXPAX0IIIIIII@Z
// Duplicate-spelling requirement recorded for admission (one body only):
//   /alternatename:?sink_0041a510@porsche@@YIXPAX0IIIIIII@Z=?callee_0041a510@porsche@@YIXPAX0IIIIIII@Z
// (or reverse direction if the coordinator selects sink as canonical). Both
// names have the identical fastcall ABI; no other definition or conflict found.
// Target 0041a510 is absent from source/recovered/functions.json and has no
// non-probe definition in source/recovered or runs/*/*.cpp; Run1651 only
// declares/calls it and later runs declare/call the sink spelling.
//
// Behavior: calls 0042a360(self, byte(a6)) to stamp base vtable 0x5b2d0c,
// byte [self+8]=byte(a6), [self+0xc]=0; stores [self+0x10]=a1, [self+0x14]=a2,
// [self+0xec]=signed a2/10 via magic 0x66666667, [self+0xf0]=a3,
// [self+0xf4]=a4, byte [self+0x108]=byte(a5), byte [self+0x118]=byte(a7),
// [self+0x18]=0x16, clears [self+0xdc/e0/10c/110/114/11c], stamps vtable
// 0x5b28bc. Allocates four 0x34-byte blocks through 0059ef90. On each non-null
// block it stages six stack words (patterns all-zero / second-word=1), calls
// 00420490, pushes its return, pushes -1, calls 004205e0, reloads the block
// from the saved arg5 scratch slot and calls 00430ed0(block, nine stack words);
// stores its return at [self+0xf8/fc/100/104], or 0 on allocation failure.
// Finally stores [self+0xe4]=a1, [self+0xe8]=0x28, calls
// 0041ae20(self, a1, 0x28, 0x16), returns EAX=self, pops edi/esi/ebp/ebx and
// RET 0x1c. No x87 use.
//
// New data cell (no prior C++ owner in functions.json, non-probe source or
// runs/*/*.cpp/hpp; fixture definition is proof-only transport):
//   005b28bc vtable_005b28bc[4] (uint32; raw PE first four dwords
//            {0x0041a6d0,0x0041a7a0,0x0041ada0,0x0041b0f0}; exact symbol
//            ?vtable_005b28bc@porsche@@3PAIA). Ghidra label
//            PTR_FUN_005b28bc (4-byte pointer label). Body stores its address
//            into [self] at instruction 0041a59b.
//
// Reused canonical callees / owners:
//   0042a360 callee_0042a360: Run1931 provider admitted in manifest; exact
//            symbol ?callee_0042a360@porsche@@YIXPAX0I@Z; fastcall ECX=self +
//            one stack dword, RET 4. Run1931 records sink_0042a360 alias.
//   0059ef90 startup_network_allocate_0059ef90: porsche/application_alloc.hpp
//            symbol ?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z;
//            source/recovered/Porsche.exe/application_alloc.cpp admitted;
//            duplicate spellings render_allocate/render_display_allocate and
//            startup_services declarations recorded elsewhere.
//   00420490 sink_00420490: Run1741 provider admitted; symbol
//            ?sink_00420490@porsche@@YAIXZ; cdecl no args plain RET; alternate
//            callee_00420490 recorded as alias requirement in Run1741.
//   004205e0 sink_004205e0: Run1867 provider admitted; symbol
//            ?sink_004205e0@porsche@@YAIXZ; cdecl no args plain RET; alternate
//            callee_004205e0 and 8-arg callee_004205e0 spellings recorded.
//   00430ed0 callee_00430ed0: target of companion packet Run2229 (canonical
//            symbol ?callee_00430ed0@porsche@@YIIPAX0IIIIIIIII@Z; alternate
//            sink_00430ed0 needs the same-VA aliases recorded there). Here it
//            is a transported endpoint stub only.
//
// Unowned direct callee exposed on admission (no definition in functions.json,
// admitted bridge libraries or runs/*/*.cpp/hpp; fixture stub is proof-only):
//   0041ae20 sink_0041ae20: 708-byte body 0041ae20..0041b0e3; real ABI
//            void __fastcall(void* self, void* unused_edx, std::uint32_t x3)
//            (ECX=self, three stack words, RET 0xc at 0041b0e1). Exact packet
//            symbol ?sink_0041ae20@porsche@@YIXPAX0III@Z. Its body reaches
//            cells 00619784/00619788 etc. and is outside this packet.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"

namespace porsche {
extern std::uint32_t vtable_005b28bc[4];

void __fastcall callee_0042a360(void* self, void* unused_edx,
    std::uint32_t arg);
unsigned int __cdecl sink_00420490(void);
unsigned int __cdecl sink_004205e0(void);
unsigned int __fastcall callee_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_0041ae20(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
}
