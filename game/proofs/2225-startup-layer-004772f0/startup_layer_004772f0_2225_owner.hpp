// Owner declarations for Run2225 (body of 004772f0).
//
// Original body 004772f0..004776c7 (984 bytes, pinned in scope-evidence.json):
//   fastcall ECX=self, ignored EDX, one stack index consumed by RET 4.
//   Reads self+4 -> +0x1c pair array -> pair value at index*8+4 (a "block"
//   object passed to 0059f870 and 0043c720), computes range end from
//   0059f870(block) + ((block->[4]>>5)<<4) + (block->[8]<<4), zeroes a local
//   0x38-byte state; runs three 0043c720(ctx=stack+0x60, block, data_005e5094,
//   -1) lookups (0043c720 returns a node; first/third results are converted by
//   0043c6d0 and first payload bit 0x40 or third payload+0x44 drives the work).
//   Looks up self+4 -> +0x40 table entry at index*56; then branches on
//   lookup_object+0x10 == 3:
//     main path: 00478640(table entry+0x30); 00539cd0(local, entry+0xc,
//       data_005bb2b0); SIGN (lookup_object[0]==0x4e474953) -> 00478670 +
//       00476b30 else 00478670 + 00476ed0; allocate 0x70 + 00483320; build
//       record through 00483360; insert new object via self+0x14/0x18 or
//       0047fb80; update entry+0xc/+0x10/+0x1c/+0x34 and data fields; two
//       0xc8 allocations + 00471180; free local slot with 0059f050.
//     alt path (lookup_object+0x10 != 3): 00478640, 00478670, 0059f7c0(ecx=
//       object, key "minA" 0x416e696d), 0059f870 range check, bit-2 payload
//       adjustment, count test, entry+0x1c test, then 00476380;
//   pop regs; add esp,0xa8; RET 4.
// Exact frontier symbol (build-game-2216.log line 117):
//   ?callee_004772f0@porsche@@YIXPAX0I@Z
//   void __fastcall callee_004772f0(void* self, void* unused_edx,
//       unsigned int index)
//
// Reused canonical declarations (defined by the admitted build):
//   0059f870 sink_0059f870 (void* __fastcall(void*, void*); Run1865,
//            ?sink_0059f870@porsche@@YIPAXPAX0@Z; conflicts recorded there:
//            table_base_0059f870, startup_vtable_callee_0059f870, Run1729's
//            unsigned-int return spelling).
//   00539cd0 startup_vtable_callee_00539cd0 (void __fastcall(void*, void*,
//            void*, void*); Run1989, ?startup_vtable_callee_00539cd0@
//            porsche@@YIXPAX000@Z; Run1459 int/int,int conflict recorded there).
//   0059f7c0 entry_lookup_0059f7c0 (int __fastcall(void*, void*, char const*);
//            Run2085, ?entry_lookup_0059f7c0@porsche@@YIHPAX0PBD@Z; returns a
//            32-bit pointer in EAX; caller passes "minA").
//   00478640 callee_00478640 (int __fastcall(void*, void*, std::uint32_t);
//            Run2174, ?callee_00478640@porsche@@YIHPAX0I@Z).
//   0059ef90 startup_network_allocate_0059ef90 (void* __cdecl(std::uint32_t);
//            porsche/application_alloc.hpp, registry owner application_alloc.cpp;
//            spelling conflicts render_allocate_0059ef90/startup_services/
//            application_alloc variants recorded in Run1799/Run1800).
//   0059f050 application_release_0059f050 (std::uint32_t __cdecl(void*);
//            porsche/application_alloc.hpp, same registry owner).
//   00628ba0 startup_container_00628ba0 (void*; Run1712 canonical data owner).
//   005bb2b0 session_player_fallback_vector_005bb2b0 (const float[3], zeros;
//            Run1015 definition integrated in game build; CMake alternatename
//            maps context_entry_defaults_005bb2b0/data_005bb2b0 aliases here).
//
// Prior proof-only owner conflict:
//   00478670 tiny_indexed_lookup_00478670 (unsigned int __fastcall(void*,
//            void*, int); Run974 tiny-leaves-14, ?tiny_indexed_lookup_00478670@
//            porsche@@YIIPAX0H@Z; 23-byte body, RET 4). Run974 is not in the
//            canonical build; this packet reuses its exact symbol/prototype.
//            Its body returns the dword [self+0x38][index*8+4] (or 0 for
//            negative index); this packet calls it with ECX=self+4 table owner.
//
// New data cell (no prior C++ owner found in functions.json, non-probe
// source/recovered, runs/*/*.cpp/hpp or admitted headers):
//   005e5094 data_005e5094 (std::uint32_t; file-backed .data at 005e5094,
//            raw PE dword 0x42617365). Ghidra labels it s_esaB_rp_fe_005e5083
//            +0x11 (inside a reversed-tag/string block); three reads at
//            0047734f/00477380/004773a4 pass its value as the unused second
//            stack argument of 0043c720 (the stub must still observe it).
//
// New unowned direct callees exposed on admission (no prior canonical owner):
//   0043c720 callee_0043c720 (void* __fastcall(void* ctx, void* unused_edx,
//            void* a1, std::uint32_t a2, int a3)): 52 bytes, RET 0xc; uses
//            ctx[0..4] cache and a1/a3 to call 0059f7c0; a2 is read by callers
//            (passed 005e5094) but ignored by its own body.
//   0043c6d0 callee_0043c6d0 (void* __fastcall(void*, void*)): 12 bytes,
//            returns node payload ([ecx+0xc] + (byte[ecx+4]&2 ? ecx : 0)).
//   0047ed90 callee_0047ed90 (void* __fastcall(void*, void*, unsigned int)):
//            90 bytes, RET 4, same boundary as Run2224 (not yet admitted).
//   00476b30 callee_00476b30 (void __cdecl(void*, void*, void*, void*)):
//            919 bytes, plain RET, 4 cdecl args (first is the 00478670 result,
//            args 2/3 are output locals, arg 4 is the 0x40-byte snapshot).
//   00476ed0 callee_00476ed0 (void __cdecl(void*, void*, void*)): 1044 bytes,
//            plain RET, 3 cdecl args (alternative to 00476b30).
//   00483320 callee_00483320 (void* __fastcall(void*, void*)): 53 bytes,
//            returns EAX=ECX after clearing fields +0xc..+0x24 and copying
//            005bb2b0..b8 to +0x58..0x60.
//   00483360 callee_00483360 (void __fastcall(void*, void*, void*, void*,
//            void*, void*, void*, void*)): 542 bytes, RET 0x18 (six stack args).
//   0047fb80 callee_0047fb80 (void __fastcall(void*, void*, void*, void*)):
//            353 bytes, RET 8, vector append helper; non-production candidate
//            declaration conflict recorded in source/include/porsche/
//            application_context_core_candidate.hpp (void __cdecl(
//            ApplicationCoreCallState&)), not an admitted owner.
//   00471180 callee_00471180 (void* __fastcall(void*, void*, void*)): 95
//            bytes, RET 4, initializes a 0xc8-byte object from a template and
//            returns EAX=ECX.
//   00476380 callee_00476380 (void __fastcall(void*, void*, std::uint32_t,
//            void*)): 908 bytes, RET 8.
//
// Target owner conflicts: 004772f0 absent from source/recovered/functions.json
// and non-probe source/runs; only declared/called by Run2216 00475e80 and
// unresolved in build-game-2216.log line 117.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"

namespace porsche {
extern std::uint32_t data_005e5094;
extern void* startup_container_00628ba0;
extern const float session_player_fallback_vector_005bb2b0[3];

void* __fastcall sink_0059f870(void* self, void* unused_edx);
void* __fastcall callee_0043c720(void* self, void* unused_edx, void* a1,
    std::uint32_t a2, int a3);
void* __fastcall callee_0043c6d0(void* self, void* unused_edx);
void* __fastcall callee_0047ed90(void* self, void* unused_edx,
    unsigned int key);
int __fastcall callee_00478640(void* self, void* unused_edx,
    std::uint32_t tag);
void __fastcall startup_vtable_callee_00539cd0(void* self, void* unused_edx,
    void* a, void* b);
unsigned int __fastcall tiny_indexed_lookup_00478670(void* self,
    void* unused_edx, int index);
void __cdecl callee_00476b30(void* a, void* b, void* c, void* d);
void __cdecl callee_00476ed0(void* a, void* b, void* c);
void* __fastcall callee_00483320(void* self, void* unused_edx);
void __fastcall callee_00483360(void* self, void* unused_edx, void* a1,
    void* a2, void* a3, void* a4, void* a5, void* a6);
void __fastcall callee_0047fb80(void* self, void* unused_edx, void* a,
    void* b);
void* __fastcall callee_00471180(void* self, void* unused_edx, void* a);
void __fastcall callee_00476380(void* self, void* unused_edx,
    std::uint32_t index, void* data);
int __fastcall entry_lookup_0059f7c0(void* self, void* unused_edx,
    char const* key);
}
