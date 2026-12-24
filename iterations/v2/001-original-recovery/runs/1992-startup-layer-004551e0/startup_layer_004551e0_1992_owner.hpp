// Owner declarations for Run1992 (boundary of 004551e0).
// Requested exact spelling in build-1966.log:
//   ?sink_004551e0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_004551e0(void*, void*))
// The 106-byte body at 004551e0..0045524a matches that ABI: ECX is the
// receiver, EDX is ignored, no stack arguments and plain ret. Caller Run1669
// declared the same unowned symbol.
// Behavior: if global startup_global_006197e0 is zero, returns through the
// epilogue. Otherwise loops around the scene tree rooted at [self]:
// root=[self], head=[root], first=[head+8]; if first==head it returns.
// Each iteration advances the iterator local [head+8] through the unowned
// callee 00423840, reads block=[node+0x14], decrements block->[8], and when
// the decremented count is positive calls virtual slot [block_vtable+8]
// (ECX=block); otherwise, when block is non-null, calls virtual slot
// [block_vtable] with pushed stack argument 1 (ECX=block). It then calls
// 00455250(self) with ECX=self and uses the returned pointer in ECX for
// 00455810(child, node_on_stack) which pops its stack argument. The loop
// reloads iterator=[head+8] and continues while iterator != head. Return
// EAX is left from the last call (or from the global gate on early exit).
// Callees reused (all admitted providers):
//   00423840  scene_tree_node_advance_00423840 (Run814; void __fastcall
//             (void*, void*), canonical run header declaration).
//   00455250  sim_stage_tree_child_00455250 (Run1063; void* __fastcall
//             (void*, void*); admitted definition in game_entry_bridges).
//   00455810  sim_stage_tree_leaf_00455810 (Run1064; unsigned int __fastcall
//             (void*, void*, void*); pops its stack node argument).
// Data cell owner:
//   006197e0  startup_global_006197e0 (std::uint32_t; Run1270/Run1720 new
//             boundary owner; admitted game_entry_bridges defines the uint32
//             object). render_mode.cpp and render_state_init.cpp write the raw
//             VA 0x006197e0 via put_dword, not a conflicting symbolic owner.
// No data-cell owner conflict. No new unowned direct callees; the two virtual
// calls dispatch through arena vtables [block_vtable+8] and [block_vtable].
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_global_006197e0;
void __fastcall scene_tree_node_advance_00423840(void* iterator, void* unused_edx);
void* __fastcall sim_stage_tree_child_00455250(void* self, void* unused_edx);
unsigned int __fastcall sim_stage_tree_leaf_00455810(void* self, void* unused_edx, void* node);
void __fastcall sink_004551e0(void* self, void* unused_edx);
}
