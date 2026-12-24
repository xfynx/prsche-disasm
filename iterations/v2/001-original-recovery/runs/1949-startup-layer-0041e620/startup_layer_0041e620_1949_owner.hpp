// Owner declarations for Run1949 (boundary of 0041e620).
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?callee_0041e620@porsche@@YIIPAX0@Z
//   (unsigned int __fastcall porsche::callee_0041e620(void*, void*))
// The body matches it: ECX/EDX are not read (only absolute cells and scratch
// registers are used), there are no stack arguments, the epilogue is a plain
// ret, and the used return register is EAX (unsigned int).
// Reused canonical admitted data cells (no new cells):
//   0060c904  sim_lists_vec_0060c904 (Run813/Run1613/Run1672/Run1911 owner:
//             SimVector12_813*; admitted symbol
//             ?sim_lists_vec_0060c904@porsche@@3PAUSimVector12_813@1@A).
//             Ghidra identity conflict recorded: int * for many consumers
//             including 0041e620 and 0041e690, undefined4 * for 0041e170 and
//             undefined4 for 0041fb40 all address this 4-byte cell; one C++
//             storage owner, the SimVector12_813* pointer shape.
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; admitted symbol
//             ?DAT_0060c95c@porsche@@3HA). Ghidra identity conflict recorded:
//             int for many consumers including 0041e620 and 0041e690 versus
//             undefined4 for 0041e170, 0041e2b0 and 0041fb40; one C++ owner.
// No canonical porsche/ declaration exists for this VA or these cells.
// No callees, no x87 use, no indirect calls.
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
