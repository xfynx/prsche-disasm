// Owner declarations for Run1880 (boundary of 0041e670).
// Requested ?sink_0041e670@porsche@@YAIM@Z (unsigned int __cdecl(float))
// matches the 24-byte body at 0041e670..0041e687: EAX/ECX/EDX walk the
// 0060c818 vector header through its first dword and the 0060c95c index,
// store the one stack argument dword at element+0x44, and return the element
// pointer in EAX with plain ret (cdecl caller cleanup).
// Data cells reused (existing owners; no conflicting owner found):
//   0060c818  sim_lists_vec_0060c818 (Run813 SimVector12_813* canonical)
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view via /alternatename)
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
