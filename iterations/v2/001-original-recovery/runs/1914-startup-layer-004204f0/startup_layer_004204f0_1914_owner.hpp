// Owner declarations for Run1914 (boundary of 004204f0).
// Requested exact spelling in build-1855.log / build-1876.log:
//   ?sink_004204f0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_004204f0(void)), confirmed UNDEF in
//   porsche_game_entry_bridges.lib of admitted a1876.
// The 48-byte body matches it: no arguments, three plain ret exits, EAX
// returns one of the switch constants. No canonical porsche/ declaration
// exists for this body.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Runs 1678, 1693, 1704,
// 1705, 1727 only declare it as an unowned callee), and unresolved in
// build-1855.log and build-1876.log.
// Data cells reused (existing owners):
//   0060c904  sim_lists_vec_0060c904 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; admitted
//             porsche_game_entry_bridges.lib defines
//             ?sim_lists_vec_0060c904@porsche@@3PAUSimVector12_813@1@A; reused
//             by Run1672, Run1742, Run1745, Run1746; no competing C++ owner
//             found).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; admitted
//             porsche_game_entry_bridges.lib defines ?DAT_0060c95c@porsche@@3HA;
//             the unsigned view is the same cell through /alternatename; no
//             competing C++ owner found).
// No callees; no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern SimVector12_813* sim_lists_vec_0060c904;
extern std::int32_t DAT_0060c95c;
}
