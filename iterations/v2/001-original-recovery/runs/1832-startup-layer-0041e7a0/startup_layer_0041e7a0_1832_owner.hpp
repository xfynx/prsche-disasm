// Owner declarations for Run1832 (boundary of 0041e7a0).
// Requested ?sink_0041e7a0@porsche@@YAIXZ matches the declared ABI: cdecl
// with no stack arguments (plain ret), result in EAX (low byte setne, upper
// bytes retained from the selected element pointer); index remains in EDX and
// the tested field in ECX.
// Canonical declarations reused:
//   0060c904  sim_lists_vec_0060c904 (Run813; SimVector12_813*; declared in
//             the reused Run1613 sim_lists header shape)
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view bound through
//             /alternatename, one owner)
//   0060c818  sim_lists_vec_0060c818 (Run813; SimVector12_813*) is declared
//             as a transport mutation target to distinguish the sibling cell.
// No callees and no new data cells; no conflicting data owner found.
#pragma once
#include <cstdint>
#include "sim_lists_0060c818.hpp"
namespace porsche {
extern SimVector12_813* sim_lists_vec_0060c904;
}
