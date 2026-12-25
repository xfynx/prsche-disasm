// Owner declarations for Run2032 (boundary of 00417710).
// Requested spelling in build-1969.log:
//   ?sink_00417710@porsche@@YAXXZ
//   (void __cdecl porsche::sink_00417710())
// The 240-byte body takes no stack arguments, reads no ECX/EDX receiver and
// exits with a plain ret (void). It uses x87 fild/fsubr/fcompp and fld/fcomp.
// Data cells reused (all defined in the admitted a1969 build):
//   005e8b58  application_active_player_count_005e8b58 (int32; conflicts:
//             startup_scene_count_005e8b58, Ghidra int/undefined variants).
//   005e8b88  frame_reset_order_table_005e8b88 (uint32[9]; Run861/Run1008/
//             Run1558 spelling; conflicts: data_005e8b88[] in Run1144/Run1714;
//             admitted build defines frame_reset_order_table_005e8b88). The
//             first sort loop starts at +4 and walks adjacent pairs down the
//             table, then the ranking loop writes [object+0x528] from base 0.
//   005e8bac  frame_reset_pair_table_005e8bac (uint32[9]; Run861 owner;
//             conflicts: startup_scene_list_005e8bac[8] in Run1427/Run1574/
//             Run1873, data_005e8bac[] in Run1144/Run1714; admitted build
//             defines frame_reset_pair_table_005e8bac and aliases the other
//             spellings). The second sort loop starts at +4 and walks adjacent
//             pairs down the table.
//   00606ac4  startup_sequence_word_00606ac4 (uint32; canonical
//             porsche/startup_sequence.hpp declaration, defined in admitted
//             porsche_original.lib; conflicts: startup_time_00606ac4 in
//             Run1414, session_cell_00606ac4[4] in Run1286, array[0x400] in
//             Run1567, pointer/array spelling in build-1969, global alias in
//             Run1680, data_00606ac4 in Run1668). Read as the timestamp value
//             copied into [object+0x554] on pair swaps.
// No direct callees and no other data cells. No stack arguments.
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t frame_reset_order_table_005e8b88[9];
extern std::uint32_t frame_reset_pair_table_005e8bac[9];
}
