// Owner declarations for Run1890 (boundary of 004208e0).
// Requested exact spelling in build-1846.log:
//   ?sink_004208e0@porsche@@YA_KXZ
//   (unsigned __int64 __cdecl porsche::sink_004208e0(void))
// The body matches it: no arguments, one plain ret, returns the 64-bit pair
// EDX:EAX loaded from element fields +0x118 (high) and +0x114 (low).
// No canonical porsche/ declaration exists for this body.
// Data cells reused (existing owners):
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; reused by
//             Run1613, Run1672, Run1740, Run1741, Run1861-1864; no owner
//             conflict found).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; unsigned view bound
//             through /alternatename; reused by Run1613, Run1672, Run1740,
//             Run1741, Run1861-1864; no owner conflict found).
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
