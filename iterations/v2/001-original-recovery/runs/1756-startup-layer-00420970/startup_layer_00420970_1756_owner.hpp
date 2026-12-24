// Owner declarations for Run1756 (boundary of 00420970).
// Requested ?sink_00420970@porsche@@YA_KXZ matches the declared ABI: cdecl
// with no stack arguments (plain ret), 64-bit EDX:EAX result. The body loads
// [element+0xe4] -> EAX and [element+0xe8] -> EDX, so the pair is exactly
// the cdecl unsigned __int64 return value.
// Canonical declarations reused:
//   0060c818  sim_lists_vec_0060c818 (Run813; SimVector12_813*; reused via
//             Run1613's sim_lists_0060c818.hpp and sibling Runs1753/1755; no
//             conflicting owner)
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view bound through
//             /alternatename, one owner)
//   0060c904  sim_lists_vec_0060c904 (Run813 sibling, declared only as a
//             transport mutation target to distinguish sibling vector cells)
// No callees and no new data cells.
#pragma once
#include <cstdint>
#include "sim_lists_0060c818.hpp"
namespace porsche {
extern SimVector12_813* sim_lists_vec_0060c904;
}
