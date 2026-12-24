// Owner declarations for Run1835 (boundary of 0041e800).
// Requested ?sink_0041e800@porsche@@YAIXZ (unsigned int __cdecl()) matches
// the body: no stack arguments, no register inputs, plain ret. The body loads
// the vector cell 0060c904 and index cell 0060c95c, walks two pointer levels
// to the selected element, stores 1 into the element's dword field at +0x40,
// and returns the element pointer in EAX. EDX ends as the index and ECX as the
// table pointer. No stack slot is read.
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
