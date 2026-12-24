// Owner declarations for Run1696 (boundary of 0046d330).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (conflicts: render_allocate_0059ef90, render_display_allocate_0059ef90,
//             startup_network_allocate in other headers; admitted original
//             library defines startup_network_allocate_0059ef90)
//   00505810  porsche/context_services.hpp context_empty_range_00505810
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   005322b0, 005322c0  porsche/heap.hpp heap_enter_005322b0 / heap_leave_005322c0
//             (conflicts: splash_progress_enter_lock/leave_lock,
//             window_message_pump/dispatch, window_worker_game_pump/dispatch)
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf
//             (conflicts: file_format_005a0fbf, heap_format_005a0fbf,
//             game_setup_string_005a0fbf, render_loader_format_005a0fbf,
//             splash_progress_format_005a0fbf and other same-VA spellings)
//   00557460  porsche/startup_input.hpp startup_window_handle_00557460
//             (void* __cdecl(void); the three staged pushes before its call
//             are the MessageBoxA arguments below it)
// Existing boundary names reused (Run1692 transport):
//   00403520  game_setup_object_init_raw_00403520 (fastcall ECX receiver +
//             stack dword bytes, ret 4; conflict: canonical game_setup.hpp
//             cdecl bridge game_setup_object_init_00403520)
//   0046c220, 0046c8d0, 0059e270, 0059ffe0, 0059fe10 transport stubs.
// Unowned callees with transport-only declarations:
//   0046cb00, 0046c680 (cdecl no arguments, plain ret)
// IAT/function-pointer cell:
//   005b2270  message_box_a_import_005b2270 (stdcall pointer, 4 arguments:
//             hwnd, text, title, flags; conflict: canonical
//             render_message_box_005b2270 declared cdecl in
//             porsche/render_display.hpp and Run484/Run496, and called here
//             as a pointer so the original USER32 MessageBoxA stdcall contract
//             must be preserved)
// Cells with competing owners:
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts: data_005e4fe8,
//             startup_global_005e4fe8, startup_heap_state_005e4fe8, and the
//             application_context_heap_state_005e4fe8 accessor view)
//   00628168  scene_elem_vector_00628168 (void*; conflicts: Run702 uint32_t*)
//   0065b2b8  data_0065b2b8 (char*; conflicts: uint32_t data_0065b2b8 in
//             Run1198/Run1556/Run1573; the body scans the loaded value as a
//             NUL-terminated string)
//   006573ec  global_006573ec (uint32 scalar; conflicts: global_006573ec
//             reference alias in source recovered application_globals.cpp and
//             admitted original library, Run1556 scalar spelling)
//   00657494  startup_gate_flag_00657494 (int32 scalar; conflicts:
//             global_00657494 reference alias in the admitted original library
//             and Run1673 owner notes)
// New read-only string cells (no prior source owner found):
//   005cfc58 ("_ST%d.scn"), 005cfc38 ("Failed to load Skill Test:\n %s"),
//   005cfc30 ("ERROR"), 005cfbe0 ("Failed to load the Skill Test because it
//             is linear and it's scene index is 0!!")
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/context_services.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/heap.hpp"
#include "porsche/startup_input.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
extern void* scene_elem_vector_00628168;
extern char* data_0065b2b8;
extern std::uint32_t global_006573ec;
extern std::int32_t startup_gate_flag_00657494;
extern const char data_005cfbe0[];
extern const char data_005cfc30[];
extern const char data_005cfc38[];
extern const char data_005cfc58[];
extern void (__stdcall* message_box_a_import_005b2270)(void* window, const char* text, const char* title, std::uint32_t flags);

void __fastcall game_setup_object_init_raw_00403520(void* self, void* unused_edx, std::uint32_t bytes);
void __cdecl sink_0046c220(char* text, void* state, std::uint32_t count);
void __cdecl sink_0046cb00();
void __cdecl sink_0046c680();
void __cdecl sink_0046c8d0();
void* __cdecl sink_0059e270(void* self_out, char* text);
unsigned int __fastcall sink_0059ffe0(void* self, void* unused_edx, void* range);
void __fastcall sink_0059fe10(void* self, void* unused_edx);

void __cdecl callee_0046d330(void* name, int selector);
}
