// Owner declarations for Run1881 (boundary of 0041e9a0).
// Requested ?sink_0041e9a0@porsche@@YAIXZ (unsigned int __cdecl(void))
// matches the 25-byte body at 0041e9a0..0041e9b8: EAX/ECX/EDX walk the
// 0060c904 vector header through its first dword and the 0060c95c index,
// return the element pointer in EAX with AL replaced by (element+0x5c != 0),
// and exit with plain ret (no stack arguments).
// Data cells reused (existing owners; no conflicting owner found):
//   0060c904  sim_lists_vec_0060c904 (Run813 SimVector12_813* canonical)
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view via /alternatename)
#pragma once
#include <cstdint>
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern SimVector12_813* sim_lists_vec_0060c904;
extern std::int32_t DAT_0060c95c;
}
