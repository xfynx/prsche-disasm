// Owner declarations for Run1691 (boundary of 0047fe10).
// Canonical porsche/ declarations reused:
//   0059f050  porsche/application_alloc.hpp application_release_0059f050
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   005322b0, 005322c0  porsche/heap.hpp heap_enter_005322b0 /
//             heap_leave_005322c0 (conflicts: splash_progress_enter_lock/
//             leave_lock spellings in porsche/splash_progress.hpp,
//             window_message_pump/dispatch and window_worker_game_pump/
//             dispatch spellings in porsche/window_messages.hpp and
//             porsche/window_worker.hpp)
//   004237d0  porsche/application_context_base.hpp
//             application_context_clear_004237d0 (conflicts:
//             game_setup_movie_delta_004237d0 in porsche/game_setup.hpp)
// Cell with competing owners:
//   005e4fe8  heap_manager_005e4fe8 (void*; admitted build defines
//             data_005e4fe8 in Run1573 and startup_heap_state_005e4fe8 in
//             Run1644; conflicts: heap_manager_005e4fe8, data_005e4fe8,
//             startup_heap_state_005e4fe8, and the
//             application_context_heap_state_005e4fe8 function view in
//             porsche/application_context_base.hpp)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
