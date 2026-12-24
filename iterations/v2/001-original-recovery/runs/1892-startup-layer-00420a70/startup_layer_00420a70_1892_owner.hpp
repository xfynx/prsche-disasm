// Owner declarations for Run1892 (boundary of 00420a70).
// Requested ?sink_00420a70@porsche@@YA_KXZ
// (unsigned __int64 __cdecl porsche::sink_00420a70()) matches the 29-byte
// body: it loads the sim-list vector pointer 0060c818, index 0060c95c,
// selects table[index] through the vector's first dword, loads the dword
// pair at element+0xfc (EAX) and element+0x100 (EDX), and returns the pair
// as EDX:EAX. No callees and no memory writes.
// Canonical declarations reused from Run1613's sim_lists_0060c818.hpp:
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813*; the
//             12-byte {begin,end,capacity_end} header; reused by Run1613,
//             Run1672, Run1740, Run1854).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; the unsigned view is
//             bound through /alternatename, one owner).
// Recorded data-cell identity conflicts (Ghidra globals.jsonl, Run179):
//   0060c818  int* (many consumers including 00420a70) vs undefined4*
//             (0041e170) vs undefined4 (0041fb40); one C++ owner
//             SimVector12_813*, same 4-byte pointer storage.
//   0060c95c  int (many consumers including 00420a70, 00420990 series) vs
//             undefined4 (0041e170, 0041e2b0, 0041fb40); one C++ owner
//             DAT_0060c95c.
#pragma once
#include <cstdint>
#include "sim_lists_0060c818.hpp"
