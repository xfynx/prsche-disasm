// Owner declarations for Run1692 (boundary of 0046d600).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted original library defines
//             this spelling)
//   00505810  porsche/context_services.hpp context_empty_range_00505810
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   005322b0, 005322c0  porsche/heap.hpp heap_enter_005322b0 /
//             heap_leave_005322c0 (conflicts: splash_progress_enter_lock/
//             leave_lock spellings in porsche/splash_progress.hpp,
//             window_message_pump/dispatch and window_worker_game_pump/
//             dispatch spellings in porsche/window_messages.hpp and
//             porsche/window_worker.hpp)
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf
//             (admitted original library defines this variadic cdecl;
//             conflicts: file_format_005a0fbf in porsche/files.hpp and
//             other same-VA cdecl format spellings in game_setup.hpp,
//             heap.hpp, render_display.hpp, render_loader.hpp,
//             render_startup.hpp, resource_paths.hpp)
// Existing boundary name with corrected body ABI:
//   00403520  game_setup_object_init_raw_00403520 (Run590/Run1151:
//             __fastcall ECX receiver + one stack dword bytes, RET 4).
//             The canonical porsche/game_setup.hpp cdecl spelling
//             game_setup_object_init_00403520 is a bridge; the 0046d600
//             call site sets ECX and does not clean the argument, proving
//             the raw fastcall ABI here.
// Cells with competing owners:
//   00628168  scene_elem_vector_00628168 (void*; admitted Run1573 defines
//             this spelling; conflict: Run702 declares uint32_t*)
//   0065b2b8  data_0065b2b8 (char*; conflicts: Run1198/Run1556/Run1573
//             declare uint32_t at the same cell; body dereferences the
//             loaded value as a NUL-terminated string)
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts: Run1573
//             data_005e4fe8, Run1644 startup_heap_state_005e4fe8, and the
//             application_context_heap_state_005e4fe8 function view in
//             porsche/application_context_base.hpp)
// New read-only string cells with no prior owner found:
//   005cfc94 ("_BStart.scn"), 005cfc88 ("_FStart.scn"),
//   005cfc64 ("Failed to load Start/End File:\n %s")
// Unowned callees with transport-only declarations:
//   0059e270 (cdecl two stack args; call cleanup ADD ESP,8)
//   0059ffe0 (thiscall/fastcall ECX receiver + one stack arg, RET 4;
//             returns AL bool)
//   0046c220 (cdecl three stack args; call cleanup ADD ESP,0xC)
//   0046c8d0 (cdecl no args, plain RET)
//   0059fe10 (thiscall/fastcall ECX receiver, no stack args, plain RET)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/context_services.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* scene_elem_vector_00628168;
extern char* data_0065b2b8;
extern const char data_005cfc94[];
extern const char data_005cfc88[];
extern const char data_005cfc64[];
extern void* heap_manager_005e4fe8;

void* __cdecl sink_0059e270(void* self_out, char* text);
void __fastcall game_setup_object_init_raw_00403520(void* self, void* unused_edx,
    std::uint32_t bytes);
unsigned int __fastcall sink_0059ffe0(void* self, void* unused_edx, void* range);
void __cdecl sink_0046c220(char* text, void* state, std::uint32_t count);
void __cdecl sink_0046c8d0();
void __fastcall sink_0059fe10(void* self, void* unused_edx);
}
