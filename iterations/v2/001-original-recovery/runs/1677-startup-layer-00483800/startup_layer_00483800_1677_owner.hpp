// Owner declarations for Run1677 (boundary of 00483800).
// Canonical porsche/ declarations reused:
//   005322b0  porsche/heap.hpp heap_enter_005322b0
//   005322c0  porsche/heap.hpp heap_leave_005322c0
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted build defines this one)
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   004211d0  porsche/application_context_base.hpp application_context_member_storage_004211d0
//   0059eeb0  porsche/application_context_base.hpp application_context_new_head_0059eeb0
// Owned callee reused from Run835/Run849/Run1011:
//   0042bcb0  assign_dword_if_nonnull_0042bcb0 (cdecl, dst/src pointers)
// Cells with competing owners:
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts: data_005e4fe8,
//             startup_global_005e4fe8, and the canonical function view
//             application_context_heap_state_005e4fe8() which returns the
//             current pointer and defines no storage cell)
//   005b23f0  audio_voice_selector_scale_005b23f0 (float; admitted
//             startup_data_1570 defines this spelling; conflicts:
//             render_surface_half_005b23f0, data_005b23f0, const_005b23f0,
//             float_005b23f0, startup_const_005b23f0, session_cell_005b23f0)
//   00628be8  quadtree_cell_sizes_00628be8[16] (float; Run835/Run849/Run1011
//             use the same spelling and shape; 00628bec is its interior
//             element [1], patched through the same base storage, and has no
//             independent owner)
//   00628c30  quadtree_origin_offset_00628c30 (float; Run835/Run849/Run1011
//             use the same spelling; no competing owner found)
// Unowned callees: none.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
extern float audio_voice_selector_scale_005b23f0;
extern float quadtree_cell_sizes_00628be8[16];
extern float quadtree_origin_offset_00628c30;
void __cdecl assign_dword_if_nonnull_0042bcb0(std::uint32_t* dst, const std::uint32_t* src);
}
