// Owner declarations for Run1668 (boundary of 00414ff0).
// Canonical porsche/ declaration reused:
//   004b0fa0  porsche/startup_sequence.hpp startup_sequence_call_004b0fa0
//   00606ac0  porsche/startup_sequence.hpp startup_sequence_word_00606ac0
// Tree-owned cells (no porsche/ header):
//   00656858  frame_reset_byte_00656858 (Run400/Run692, std::uint8_t)
//   00606ad0  startup_frame_tick_table_00606ad0 (Run779/Run1186, void*)
//   00606acc  startup_sorted_table_00606acc (Run976/Run1186, void*)
//   005d1744  exact 4-byte cell of canonical
//             frame_services_words_005d1740[5] storage (index 1).
//   00657ca4  exact 4-byte cell of canonical application_state_006573e8 arena.
// Owner conflicts recorded (bound as neutral exact cells):
//   00606ac4  admitted build has startup_sequence_word_00606ac4 as uint32 and
//             as pointer/array (3PAIA), startup_time_00606ac4 as uint32,
//             and session_cell_00606ac4 as unsigned char pointer/array.
//   00657424  canonical application_state_006573e8 arena storage plus
//             global_00657424 reference (3AAIA) and pointer (3PAIA) spellings.
//   006573e8  canonical application_state_006573e8 arena base plus
//             global_006573e8 reference and application_core_address_006573e8
//             address view; bound here as the exact 4-byte word at the base.
//   005cc7c4  no canonical owner found; bound as the offset-zero member of a
//             fixed-layout 256-dword struct so sign-extended int8 indices
//             -128..127 stay inside fixture storage.
// Unowned callees (no definition anywhere in the tree):
//   004a6240, 00416140, 00498220, 00406720, 00414d30, 00417800, 00417010,
//   00415fc0, 004a8120, 00479e90, 00443640, 0043f660, 00470bb0, 0048edf0.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupIndexTable_005cc7c4 {
    std::uint32_t below[128];
    std::uint32_t zero[128];
};
extern StartupIndexTable_005cc7c4 startup_index_table_005cc7c4;
extern std::uint32_t data_00606ac4;
extern std::uint32_t data_00657424;
extern std::uint32_t data_006573e8;
extern std::uint32_t data_005d1744;
extern std::uint32_t data_00657ca4;
extern std::uint8_t frame_reset_byte_00656858;
extern void* startup_frame_tick_table_00606ad0;
extern void* startup_sorted_table_00606acc;
std::uint32_t __cdecl sink_004a6240(std::uint32_t arg);
std::uint32_t __cdecl sink_00416140();
std::uint32_t __cdecl sink_00498220();
std::uint32_t __cdecl sink_00406720();
std::uint32_t __cdecl sink_00414d30(void* table);
std::uint32_t __cdecl sink_00417800();
std::uint32_t __cdecl sink_00417010();
std::uint32_t __cdecl sink_00415fc0();
std::uint32_t __cdecl sink_004a8120();
std::uint32_t __cdecl sink_00479e90();
std::uint32_t __cdecl sink_00443640();
std::uint32_t __cdecl sink_0043f660();
std::uint32_t __cdecl sink_00470bb0();
std::uint32_t __cdecl sink_0048edf0();
}
