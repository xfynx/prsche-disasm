// Owner declarations for Run1745 (boundary of 00420840).
// Requested ?sink_00420840@porsche@@YGIXZ matches the declared ABI: stdcall
// with no stack arguments (plain ret), low result in EAX. The body loads the
// pair [element] -> EAX and [element+4] -> EDX; the high word is also returned
// in EDX and is compared by the proof (Run1616 consumes the EAX:EDX pair).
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
