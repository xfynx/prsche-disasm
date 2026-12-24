// Owner declarations for Run1753 (boundary of 00420900).
// Requested ?sink_00420900@porsche@@YA_KXZ matches the declared ABI: cdecl
// with no stack arguments (plain ret), 64-bit EDX:EAX result. The body loads
// [element+0xc4] -> EAX and [element+0xc8] -> EDX, so the pair is exactly
// the cdecl unsigned __int64 return value.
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
