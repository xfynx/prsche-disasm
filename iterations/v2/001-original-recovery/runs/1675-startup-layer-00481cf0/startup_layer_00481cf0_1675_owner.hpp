// Owner declarations for Run1675 (boundary of 00481cf0).
// Canonical porsche/ declarations reused:
//   004211d0  porsche/application_context_base.hpp application_context_member_storage_004211d0
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   005322b0  porsche/heap.hpp heap_enter_005322b0
//   005322c0  porsche/heap.hpp heap_leave_005322c0
// Cell with competing owners:
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts: data_005e4fe8,
//             startup_global_005e4fe8, application_context_heap_state_005e4fe8 view)
// Unowned callees: none.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
