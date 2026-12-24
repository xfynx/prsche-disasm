// Owner declarations for Run1699 (boundary of 0046ccb0).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (conflicts: render_allocate_0059ef90, render_display_allocate_0059ef90,
//             startup_network_allocate in other headers; admitted original library
//             defines startup_network_allocate_0059ef90)
//   00505810  porsche/context_services.hpp context_empty_range_00505810
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   005322b0, 005322c0  porsche/heap.hpp heap_enter_005322b0 / heap_leave_005322c0
//             (conflicts: splash_progress_enter_lock/leave_lock,
//             window_message_pump/dispatch, window_worker_game_pump/dispatch)
//   005a2210  porsche/formatter_text.hpp formatter_text_compare_n_005a2210
//             (conflicts: crt_strncmp_005a2210 in Run1031)
// Existing proved provider name reused:
//   0046d010  child_0046d010 (Run1555 provider: void __cdecl(void))
// Existing boundary name with raw fastcall ABI:
//   00403520  game_setup_object_init_raw_00403520 (Run590/Run1151:
//             __fastcall ECX receiver + one stack dword bytes, RET 4).
//             The canonical porsche/game_setup.hpp cdecl spelling
//             game_setup_object_init_00403520 is a bridge; this call site sets
//             ECX and does not clean the argument.
// Cells with competing owners:
//   00628168  scene_elem_vector_00628168 (void*; admitted Run1573 spelling;
//             conflict: Run702 declares uint32_t*)
//   0065b2b8  data_0065b2b8 (char*; conflicts: Run1198/Run1556/Run1573 declare
//             uint32_t at the same cell; body scans the loaded value as a string)
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts: Run1573 data_005e4fe8,
//             Run1644 startup_heap_state_005e4fe8 and the
//             application_context_heap_state_005e4fe8 accessor view)
// New read-only string cells (no prior source owner found):
//   005cfbc4 ("_ST"), 005cfbc8 ("_BSTART"), 005cfbd0 ("_FSTART"), 005cfbd8 ("*.scn")
// Unowned callees with transport-only declarations:
//   0059e270 (cdecl two stack args; call cleanup ADD ESP,8)
//   0059ffe0 (fastcall ECX receiver + one stack arg, RET 4; returns AL bool)
//   005af440 (cdecl one stack arg, plain RET; uppercases the string in place
//             and returns the pointer)
//   0046c220 (cdecl three stack args; call cleanup ADD ESP,0xC)
//   0046cb00, 0046c680, 0046c8d0 (cdecl no args, plain RET)
//   0059fe10 (fastcall ECX receiver, no stack args, plain RET)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/context_services.hpp"
#include "porsche/formatter_text.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* scene_elem_vector_00628168;
extern char* data_0065b2b8;
extern const char data_005cfbc4[];
extern const char data_005cfbc8[];
extern const char data_005cfbd0[];
extern const char data_005cfbd8[];
extern void* heap_manager_005e4fe8;

void __cdecl child_0046d010();
void* __cdecl sink_0059e270(void* self_out, char* text);
void __fastcall game_setup_object_init_raw_00403520(void* self, void* unused_edx,
    std::uint32_t bytes);
unsigned int __fastcall sink_0059ffe0(void* self, void* unused_edx, void* range);
char* __cdecl sink_005af440(char* text);
void __cdecl sink_0046c220(char* text, void* state, std::uint32_t count);
void __cdecl sink_0046cb00();
void __cdecl sink_0046c680();
void __cdecl sink_0046c8d0();
void __fastcall sink_0059fe10(void* self, void* unused_edx);
}