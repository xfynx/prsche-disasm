// Owner declarations for Run1862 (boundary of 004204d0).
// Requested exact spelling in build-1846.log:
//   ?sink_004204d0@porsche@@YAIXZ (unsigned int __cdecl porsche::sink_004204d0(void))
// The body matches it: no arguments, one plain ret, EAX returned.
// No canonical porsche/ declaration exists for this body.
// Data cells reused (existing owners):
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; reused by
//             Run1613, Run1672, Run1740, Run1741; no owner conflict found).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; unsigned view bound
//             through /alternatename; reused by Run1613, Run1672, Run1740,
//             Run1741; no owner conflict found).
// No direct callees, no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern SimVector12_813* sim_lists_vec_0060c818;
extern std::int32_t DAT_0060c95c;
}
