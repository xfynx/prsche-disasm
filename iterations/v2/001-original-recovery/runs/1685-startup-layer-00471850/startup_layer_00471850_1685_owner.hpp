// Owner declarations for Run1685 (boundary of 00471850).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted original library defines
//             this spelling)
//   004211d0  porsche/application_context_base.hpp application_context_member_storage_004211d0
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   005322b0, 005322c0  porsche/heap.hpp heap_enter_005322b0 / heap_leave_005322c0
//             (conflicts: splash_progress_enter_lock/leave_lock spellings in
//             porsche/splash_progress.hpp, window_message_pump window_lock
//             spellings in porsche/window_messages.hpp and window_worker.hpp)
// Owned callees reused from Run835/Run849/Run1011:
//   0046db70  copy_dword_range_0046db70 (cdecl, first/last/dst pointers)
//   0042bcb0  assign_dword_if_nonnull_0042bcb0 (cdecl, dst/src pointers)
// Cells with competing owners:
//   005bb2b0, 005bb2b4, 005bb2b8  context_entry_defaults_005bb2b0/...b4/...b8
//             (uint32 scalars; admitted build defines these spellings; Run1015
//             declares 005bb2b0 as const float[3] session_player_fallback_vector
//             and Run1459 as float[3] data_005bb2b0)
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts: data_005e4fe8,
//             startup_heap_state_005e4fe8, application_context_heap_state_005e4fe8
//             function view)
// Unowned callees with transport-only declarations (3 distinct):
//   0059f690 (ECX receiver + one stack dword, RET 4, returns element count),
//   0059f700 (ECX receiver + three stack dwords, RET 0xC, returns array pointer),
//   0059f870 (ECX receiver, plain RET, returns pointer).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern std::uint32_t context_entry_defaults_005bb2b0;
extern std::uint32_t context_entry_defaults_005bb2b4;
extern std::uint32_t context_entry_defaults_005bb2b8;
extern void* heap_manager_005e4fe8;

void __cdecl assign_dword_if_nonnull_0042bcb0(std::uint32_t* dst, const std::uint32_t* src);
std::uint32_t* __cdecl copy_dword_range_0046db70(
    const std::uint32_t* first, const std::uint32_t* last, std::uint32_t* dst);

unsigned int __fastcall sink_0059f690(void* self, void* unused_edx, std::uint32_t tag);
void* __fastcall sink_0059f700(void* self, void* unused_edx, std::uint32_t a1,
    std::uint32_t a2, std::uint32_t a3);
void* __fastcall sink_0059f870(void* self, void* unused_edx);
}
