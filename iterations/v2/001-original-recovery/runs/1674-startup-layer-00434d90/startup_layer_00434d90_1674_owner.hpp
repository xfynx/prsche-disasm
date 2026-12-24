// Owner declarations for Run1674 (boundary of 00434d90).
// Canonical porsche/ declarations reused:
//   005321f0  porsche/heap.hpp heap_lock_create_005321f0
//   005322b0  porsche/heap.hpp heap_enter_005322b0
//   005322c0  porsche/heap.hpp heap_leave_005322c0
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//   004211d0  porsche/application_context_base.hpp application_context_member_storage_004211d0
//   005a1a40  porsche/context_services.hpp context_move_005a1a40
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   0053a800  porsche/window_handlers.hpp window_handler_register_0053a800
// Owned callee reused from Run632:
//   0053a780  window_handler_find_0053a780 (stdcall, one uint32 argument, RET 4)
// Admitted Run813 cells:
//   00610a88  sim_pool_lock_00610a88 (void*)
//   00610a80  sim_pool_vec_00610a80 (SimVector12_813*)
// New cells with no canonical owner:
//   00610a84  data_00610a84 (uint8 registration flag)
//   00610a78, 00610a7c, 00610a68  data_* (uint32 saved handler pointers)
// Cell with competing owners:
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts: data_005e4fe8,
//             startup_global_005e4fe8, application_context_heap_state_005e4fe8 view)
// Unowned callees: none.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/context_services.hpp"
#include "porsche/heap.hpp"
#include "porsche/window_handlers.hpp"
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern void* sim_pool_lock_00610a88;
extern SimVector12_813* sim_pool_vec_00610a80;
extern void* heap_manager_005e4fe8;
extern std::uint8_t data_00610a84;
extern std::uint32_t data_00610a78;
extern std::uint32_t data_00610a7c;
extern std::uint32_t data_00610a68;
std::uint32_t __stdcall window_handler_find_0053a780(std::uint32_t message);
}
