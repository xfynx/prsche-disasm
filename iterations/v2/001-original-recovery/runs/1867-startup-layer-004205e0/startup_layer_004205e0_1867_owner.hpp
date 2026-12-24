// Owner declarations for Run1867 (boundary of 004205e0).
// Requested exact spelling in build-1855.log:
//   ?sink_004205e0@porsche@@YAIXZ (unsigned int __cdecl(void))
// matches the 20-byte body: it reads the vector pointer cell 0060c818, the
// index cell 0060c95c, takes the first dword of the vector header as the
// table pointer, loads table[index], adds 0x4c and returns that value in EAX.
// It takes no arguments, makes no callees, writes no memory and uses no x87.
// No canonical porsche/ declaration exists for this VA; the requested
// run-local spelling is retained. build-1855.log also requests this same VA
// under callee_004205e0(void) (Run1647) and
// callee_004205e0(unsigned int x8) (Run1651); those are distinct mangled
// names with differing signatures not defined by this packet (the body takes
// no arguments and reads no stack).
// Reused existing data owners:
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; admitted SECT4
//             owner; reused by Run1613/1672/1740/1854/1861). Ghidra identity
//             conflicts recorded in Run1854: int* vs undefined4* vs
//             undefined4 views; the canonical C++ owner is SimVector12_813*.
//             No competing C++ owner.
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; unsigned view bound
//             through /alternatename; reused by Run1613/1672/1740/1854/1861).
//             Ghidra identity conflicts recorded: int vs undefined4 views;
//             one C++ owner DAT_0060c95c.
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
