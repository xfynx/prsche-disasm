// Owner declarations for Run2031 (boundary of 0040b390).
// Requested spelling in build-1969.log:
//   ?sink_0040b390@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_0040b390())
// The 163-byte body takes no stack arguments, reads no ECX/EDX receiver and
// exits with a plain ret; EAX is returned (the last loaded object pointer, or
// the signed count-1 on the empty path).
// Data cells reused (all defined in the admitted a1969 build):
//   005e8b58  application_active_player_count_005e8b58 (int32; conflicts:
//             startup_scene_count_005e8b58 in startup_data_1188, Ghidra
//             int/undefined variants). Body reads it as the player count.
//   005e6df0  session_history_snapshots_005e6df0 (uint32[4]; Run867 owner,
//             covers cells 005e6df0/005e6df4/005e6df8/005e6dfc; no conflicting
//             owner found). The body zeroes all four words at entry and then
//             fills them as first-match / last-first-match selection cells.
//   005e8bac  frame_reset_pair_table_005e8bac (uint32[9]; Run861 owner,
//             also defined by the admitted data-owner TU; conflicts:
//             startup_scene_list_005e8bac[8] in Run1427/Run1574/Run1873,
//             data_005e8bac[] in Run1144/Run1714; admitted build defines
//             frame_reset_pair_table_005e8bac and aliases the other spellings).
//             The body walks this table from its last entry down to entry 0.
// No direct callees and no other data cells. No stack arguments.
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t session_history_snapshots_005e6df0[4];
extern std::uint32_t frame_reset_pair_table_005e8bac[9];
}
