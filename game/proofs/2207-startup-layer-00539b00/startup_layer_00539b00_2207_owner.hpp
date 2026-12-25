// Owner declarations for Run2207 (corrected fastcall body of 00539b00).
// Exact unresolved symbol in build-game-data.log (112 names/154 refs):
//   ?sink_00539b00@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::sink_00539b00(void*, void*, void*))
// The 45-byte auto-index body 00539b00..00539b2d has the real ABI:
//   ECX = destination transform receiver, EDX = ignored, one stack pointer
//   source matrix at [esp+4], RET 4, void used-result.
// It allocates a 64-byte temporary at [esp], calls cdecl 005398b0 with the
// stack arguments (source=left, destination=right, temporary=output), then
// copies 16 dwords (64 bytes) from that temporary into ECX=destination with
// rep movsd. The raw final EAX retains the multiply return value (destination
// pointer); ECX ends 0 from rep movsd.
//
// Caller evidence (real original ABI):
//   00467180 (Run2083, startup_layer_00467180_2083.cpp at 0046720b) arranges
//            the source matrix pointer on the stack before the preceding
//            00539f40 call, sets ECX to the destination pointer returned in
//            EAX by 00539f40, and calls sink_00539b00 with no post-call add
//            esp; sink's RET 4 consumes the stack source pointer.
//   0043c830 (auto-index caller at 0043c93d/0043c982/0043ca4d/0043caf2):
//            lea ecx,[ebp-0x90]; push ecx; mov ecx,ebx; call 00539f40;
//            mov ecx,eax; call 00539b00 => ECX=returned destination, stack
//            source pushed once and consumed by RET 4.
//   004670ba (00467030), 00467ae9 (004677e0), 004d380d/004d391a (004d3420)
//            and the other 20 callers in calls.jsonl use the same ECX
//            destination / one stack source shape; Ghidra prototypes.h also
//            infers __thiscall FUN_00539b00(undefined4*, undefined4), i.e.
//            the thiscall-shaped fastcall convention used here.
//
// Prior owner conflicts (recorded, not overwritten or edited):
//   * Run506 render_matrix_506.cpp (admitted in porsche_game_entry_bridges)
//     defines two cdecl wrappers at this VA:
//       ?render_matrix_attach_00539b00@porsche@@YAPAXPAXPBX@Z
//         (void* __cdecl(void*, void const*))
//       ?render_display_transform_attach_00539b00@porsche@@YAXPAX0@Z
//         (void __cdecl(void*, void*))
//     Both are two-stack-argument cdecl models with caller cleanup, whereas
//     the original 45-byte body is ECX destination + one stack source + RET 4.
//     Run506's own fixture tested the raw body through its member/raw invoke
//     adapter and compared against those cdecl facades, so its verification
//     did not establish the original call ABI; the two symbols are legacy
//     wrong-ABI wrappers. They remain in the archive/build untouched.
//   * Run484 render_display_484.hpp, Run496 render_display_496.hpp and
//     source/include/porsche/render_display.hpp declare
//     render_display_transform_attach_00539b00 as void __cdecl(void*, void*);
//     render_display_496.cpp calls it as a cdecl model.
//   * application_context_core_candidate.hpp declares a candidate-only
//     application_core_effect_00539b00(ApplicationCoreCallState&) cdecl
//     spelling noting "Original RET cleanup 4 bytes" (candidate source is not
//     admitted in the canonical build).
//   * source/recovered/functions.json records entry_va 00539b00 owned by
//     Run506 with status native-differential-verified; that registry entry
//     is stale with respect to this ABI conflict and must be canonicalized by
//     the coordinator (no registry file was edited by this packet).
// This packet proves the actual fastcall call ABI requested by the canonical
// caller symbol and defines only ?sink_00539b00@porsche@@YIXPAX00@Z; it does
// not delete or modify any existing provider.
//
// Reused provided direct callee (admitted Run506 definition):
//   005398b0 render_matrix_multiply_005398b0, exact symbol
//            ?render_matrix_multiply_005398b0@porsche@@YAPBXPBX0PAX@Z
//            (const void* __cdecl(const void*, const void*, void*)).
//            Run506 renders the 532-byte body 005398b0..00539ac4; dumpbin
//            /symbols on the admitted porsche_game_entry_bridges.lib confirms
//            it is defined (SECTB). This wrapper calls it as
//            multiply(source, destination, temporary) and copies the result.
//
// Data cells: none (no absolute data operands; temporary is a 64-byte stack
// local, source/destination are caller pointers). No data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
const void* __cdecl render_matrix_multiply_005398b0(
    const void* left, const void* right, void* output);
}
