// Owner declarations for Run1750 (boundary of 00420800).
// Requested ?sink_00420800@porsche@@YGIXZ matches the declared ABI: stdcall
// with no stack arguments (plain ret), low result in EAX. The body loads the
// pair [element+0x9c] -> EAX and [element+0xa0] -> EDX; the high word is also
// returned in EDX and is compared by the proof, while the requested symbol
// keeps the low 32-bit return type.
// Canonical declarations reused:
//   0060c818  sim_lists_vec_0060c818 (Run813; SimVector12_813*; reused by
//             Run1613/Run1630/Run1672; no conflicting owner)
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view bound through
//             /alternatename, one owner)
//   0060c904  sim_lists_vec_0060c904 (Run813; SimVector12_813*) is declared
//             as a transport mutation target to distinguish the sibling cell.
// No callees and no new data cells.
#pragma once
#include <cstdint>
#include "sim_lists_0060c818.hpp"
namespace porsche {
extern SimVector12_813* sim_lists_vec_0060c904;
}
