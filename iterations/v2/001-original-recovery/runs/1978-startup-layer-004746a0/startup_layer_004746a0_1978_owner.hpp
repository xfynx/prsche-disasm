// Owner declarations for Run1978 (boundary of 004746a0).
// Requested exact spelling in build-1966.log:
//   ?startup_vtable_callee_004746a0@porsche@@YIPAXPAX000@Z
//   (void * __fastcall porsche::startup_vtable_callee_004746a0(
//        void *, void *, void *, void *))
// The 87-byte body is fastcall (ECX receiver, EDX ignored) with two stack
// pointer arguments and RET 8. It copies 12 dwords from self into a local
// 0x30-byte block, passes that block to sector_track_step_00474060 with the
// second stack argument and reuse_cached=1, calls 00474700 with the same local
// receiver and a 16-byte local output buffer plus the second stack argument,
// then copies the 16 bytes at the returned pointer into the first stack
// argument and returns that first stack argument in EAX.
// Reused canonical provided callee:
//   00474060 sector_track_step_00474060, void __fastcall(void*, void*,
//            const float*, std::uint8_t), canonical Run1501/Run1006 spelling;
//            admitted porsche_game_entry_bridges.lib defines
//            ?sector_track_step_00474060@porsche@@YIXPAX0PBME@Z (SECT1F).
//            Owner/declaration conflict recorded: build-1966.log still carries
//            two unresolved competing declarations 00474060 from Run1462
//            (?startup_vtable_callee_00474060@porsche@@YIXPAX0H0@Z) and
//            Run1467 (?startup_vtable_callee_00474060@porsche@@YIXPAX00H@Z).
//            This packet uses the defined Run1501/Run1006 declaration.
// Unowned direct callee admission would expose (no registry owner, no
// canonical porsche/ declaration; Ghidra prototypes.h infers __thiscall for
// FUN_00474700, matching the ECX/EDX/RET8 machine ABI):
//   00474700 callee_00474700, void* __fastcall(void*, void*, void*, const
//            float*), where stack arg1 is a 16-byte output buffer and stack
//            arg2 is the position pointer; the body fills four floats at the
//            output buffer and returns that output pointer in EAX (Ghidra
//            infers a void return; the EAX value is observed by this caller).
// No absolute data cells, no data-cell owner conflicts and no x87 use.
// Ghidra prototypes.h infers __thiscall for 004746a0; the rebuilt signature
// uses the repository's thiscall-shaped __fastcall form with the same machine
// ABI (ECX/EDX/stack/RET8).
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sector_track_step_00474060(void* self, void* unused_edx,
    const float* pos, std::uint8_t reuse_cached);
void* __fastcall callee_00474700(void* self, void* unused_edx, void* out,
    const float* pos);
}
