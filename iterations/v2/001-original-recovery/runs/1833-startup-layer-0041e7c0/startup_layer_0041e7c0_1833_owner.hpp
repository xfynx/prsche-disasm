// Owner declarations for Run1833 (boundary of 0041e7c0).
// Requested ?sink_0041e7c0@porsche@@YAIXZ (unsigned int __cdecl()) matches
// the body: no stack arguments, no register inputs, plain ret. The body loads
// the vector cell 0060c904 and index cell 0060c95c, walks two pointer levels
// to the selected element, compares [element+0x40] with 3 and writes only AL
// via sete, so EAX bits 8..31 keep the element pointer's upper bits.
// Canonical declarations reused:
//   0060c904  sim_lists_vec_0060c904 (Run813; SimVector12_813*; no conflict)
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view bound through
//             /alternatename, one owner)
//   0060c818  sim_lists_vec_0060c818 (Run813; SimVector12_813*) is declared
//             as a transport mutation target to distinguish the sibling cell.
// No callees and no new data cells.
#pragma once
#include <cstdint>
#include "sim_lists_0060c818.hpp"
namespace porsche {
extern SimVector12_813* sim_lists_vec_0060c904;
}
