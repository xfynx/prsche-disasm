// Owner declarations for Run1952 (boundary of 0041e690).
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?sink_0041e690@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_0041e690(void))
// The body matches it: no stack arguments, plain ret, and the used return
// register is EAX (unsigned int; true branch leaves the selected element
// pointer in EAX, false branch leaves the table begin pointer in EAX).
// Callers 00427360 and 004273b0 ignore the returned value.
// Reused canonical admitted data cells (same four as Run1911, no new cells):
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
//   0060c821  data_0060c821 (Run1672/Run1712 owner: unsigned char; admitted
//             symbol ?data_0060c821@porsche@@3EA). Ghidra identity conflict
//             recorded: char for consumer 0041e690 versus undefined1 for
//             consumers 0041e170 and 0041e6e0; one unsigned-char owner.
//   0060c824  data_0060c824 (Run1672/Run1712 owner: std::uint32_t; admitted
//             symbol ?data_0060c824@porsche@@3IA). Ghidra undefined4 view
//             (consumers 0041e170, 0041e690, 0041e6e0) is non-conflicting and
//             matches the 4-byte dword accesses; one C++ owner.
// No canonical porsche/ declaration exists for this VA or these cells.
// No direct callees, no x87 use, no indirect calls.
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
extern std::uint8_t data_0060c821;
extern std::uint32_t data_0060c824;
}
