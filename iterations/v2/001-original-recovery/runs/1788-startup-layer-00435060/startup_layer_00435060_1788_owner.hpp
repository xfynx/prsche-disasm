// Owner declarations for Run1788 (boundary of 00435060).
// Requested ?sink_00435060@porsche@@YAXXZ (void __cdecl porsche::sink_00435060(void))
// matches the body: no arguments, plain ret, x87 untouched.
// Canonical porsche/ declarations reused:
//   005322b0  porsche/heap.hpp heap_enter_005322b0 (void*)
//   005322c0  porsche/heap.hpp heap_leave_005322c0 (void*)
//   004211d0  porsche/application_context_base.hpp
//             application_context_member_storage_004211d0 (uint32, uint32)
//             (conflicts: Run706 scene_slot_object_004211d0)
//   005a1a40  porsche/context_services.hpp context_move_005a1a40
//             (void*, const void*, uint32)
//   0059ecd0  porsche/context_effects.hpp
//             context_table_release_0059ecd0 (void*)
// Existing cell owners reused:
//   00610a88  sim_pool_lock_00610a88 (void*; Run1674/Run813 pool lock)
//   00610a80  sim_pool_vec_00610a80 (SimVector12_813*; Run1674/Run813
//             12-byte {begin,end,capacity_end} vector header)
//   005e4fe8  heap_manager_005e4fe8 (void*; run-local spelling, conflicts:
//             data_005e4fe8, startup_global_005e4fe8, accessor view
//             application_context_heap_state_005e4fe8())
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_services.hpp"
#include "porsche/context_effects.hpp"
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern void* sim_pool_lock_00610a88;
extern SimVector12_813* sim_pool_vec_00610a80;
extern void* heap_manager_005e4fe8;
}
