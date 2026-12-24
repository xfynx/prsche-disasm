// Owner declarations for Run1885 (boundary of 0041e5c0).
// Requested exact spelling in build-1846.log / build-1855.log:
//   ?callee_0041e5c0@porsche@@YIIPAX0@Z
//   (unsigned int __fastcall porsche::callee_0041e5c0(void *,void *))
// The body matches that ABI: it takes no stack arguments, ignores the incoming
// ECX/EDX (overwriting both before use), ends in a plain ret, and returns the
// full unsigned EAX, which is the selected element pointer with AL replaced
// by the sete result.
// Reused canonical owners:
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; reused by Run1613,
//             Run1672, Run1740, Run1741, Run1854, Run1861).
//             Ghidra identity conflict recorded (Run179 globals.jsonl marks
//             Global::DAT_0060c818 conflict=True): int* (many consumers
//             incl. 0041e5c0) vs undefined4* (0041e170) vs undefined4
//             (0041fb40). All are the same 4-byte cell; the canonical C++
//             owner is the SimVector12_813* pointer shape, no competing
//             C++ storage owner found.
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; unsigned views bind
//             through /alternatename; reused by Run1613, Run1672, Run1740,
//             Run1741, Run1854, Run1861).
//             Ghidra identity conflict recorded: int (many consumers incl.
//             0041e5c0) vs undefined4 (0041e170, 0041e2b0, 0041fb40); one
//             C++ owner DAT_0060c95c.
// No direct callees, no new data owners, no x87 use.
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
