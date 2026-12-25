// Owner declarations for Run2210 (body of 00455260).
//
// Original body 00455260..004552a1 (66 bytes): fastcall ECX=receiver self,
// EDX ignored (overwritten before any read), no stack arguments, plain RET at
// 004552a1, void result. The requested build-2193 symbol
//   ?sink_00455260@porsche@@YIXPAX0@Z
// (void __fastcall sink_00455260(void*, void*)) matches bytes and caller
// 00468ae0 (Run2169), which sets ECX=[scene_stage_tree_root_00627df0] and calls
// with no pushed arguments and no stack cleanup.
//
// Behavior: if startup_global_006197e0 == 0 return through epilogue. Otherwise
// P=[self], H=[P], iterator=[H+8]; if iterator==H return. For each node:
// R=[node+0x14]; if dword [R+8]==0x64 call virtual slot [R->vtable+4] with
// ECX=R (virtual endpoint, dynamic fixture vtable); then call owned
// scene_tree_node_advance_00423840(&iterator) to advance the local iterator;
// reload P=[self], iterator, and loop while iterator != [P].
//
// Owned direct callee reused:
//   00423840  scene_tree_node_advance_00423840 (void __fastcall(void*, void*),
//             plain RET; Run814 owner, admitted entry-289 library defines
//             ?scene_tree_node_advance_00423840@porsche@@YIXPAX0@Z).
//             Recorded duplicate owner conflict (Run290/entry-289 also defines
//             FrameIterator_290::advance_00423840 at the same VA; cited in
//             Run2002 owner header). This packet calls the Run814 spelling.
// Existing data owner reused:
//   006197e0  startup_global_006197e0 (std::uint32_t; Run1270/Run1720 owner,
//             Run1992 admits it; admitted game_entry_bridges defines
//             ?startup_global_006197e0@porsche@@3IA). render_mode.cpp and
//             render_state_init.cpp write raw VA 0x006197e0 via put_dword, not
//             conflicting symbolic owners. Raw PE BSS cell, initialized 0.
//
// No unowned direct callees beyond the owned 00423840, no other absolute data
// operands. Indirect virtual call target [R->vtable+4] is data-driven.
// No 3DNow!, no external handler jump, no mid-function entry, no overlapping
// or interior index entry; gen-body needed no supplement.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_global_006197e0;
void __fastcall scene_tree_node_advance_00423840(void* iterator, void* unused_edx);
}
