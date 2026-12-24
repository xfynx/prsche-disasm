// Owner declarations for Run1749 (boundary of 00420640).
// Requested ?sink_00420640@porsche@@YGIXZ matches the declared ABI: stdcall
// with no stack arguments (plain ret), low result in EAX. The body loads the
// pair [element+0x94] -> EAX and [element+0x98] -> EDX; Run1615 consumes both
// halves as an EAX:EDX return pair and the proof compares both registers.
// Canonical declarations reused:
//   0060c818  sim_lists_vec_0060c818 (Run813; SimVector12_813*;
//             declared in the reused Run1613 sim_lists header shape)
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view bound through
//             /alternatename, one owner)
//   0060c904  sim_lists_vec_0060c904 (Run813; SimVector12_813*) is declared
//             as a transport mutation target to distinguish the sibling cell.
// No callees and no new data cells; no conflicting data owner found.
#pragma once
#include <cstdint>
#include "sim_lists_0060c818.hpp"
namespace porsche {
extern SimVector12_813* sim_lists_vec_0060c904;
}
