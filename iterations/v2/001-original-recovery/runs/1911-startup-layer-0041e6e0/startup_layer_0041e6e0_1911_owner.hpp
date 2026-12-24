// Owner declarations for Run1911 (boundary of 0041e6e0).
// Requested exact spelling in build-1855.log / build-1875.log:
//   ?sink_0041e6e0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_0041e6e0(void))
// The body matches that ABI: no stack arguments, plain RET, returns the loaded
// index in EAX.
// Reused canonical Run813/Run242/Run1672/Run1712 data cells (all defined in the
// admitted porsche_game_entry_bridges.lib, SECT4):
//   0060c904  sim_lists_vec_0060c904 (Run813 SimVector12_813*; 12-byte vector
//             header {begin,end,capacity_end}; same shape reused by
//             Run1613/Run1672/Run1829).
//             Ghidra identity conflict recorded (Run179 globals.jsonl marks
//             Global::DAT_0060c904 conflict=True): int * (many consumers incl.
//             0041e6e0), undefined4 * (0041e170), undefined4 (0041fb40).
//             All are the same 4-byte cell; canonical C++ owner is the
//             SimVector12_813* pointer shape, no competing C++ storage owner.
//   0060c95c  DAT_0060c95c (Run242 int storage; unsigned view bound through
//             /alternatename, one owner).
//             Ghidra identity conflict recorded: int (consumers incl.
//             0041e6e0) vs undefined4 (0041e170, 0041e2b0, 0041fb40).
//   0060c821  data_0060c821 (Run1672 new cell; Run1712 data owner
//             `unsigned char data_0060c821 = 0`; admitted symbol
//             ?data_0060c821@porsche@@3EA).
//             Ghidra identity conflict recorded: char (consumer 0041e690) vs
//             undefined1 (consumers 0041e170, 0041e6e0). The body writes byte
//             1; Run1672/Run1712 owner uses unsigned char.
//   0060c824  data_0060c824 (Run1672 new cell; Run1712 data owner
//             `std::uint32_t data_0060c824 = 0`; admitted symbol
//             ?data_0060c824@porsche@@3IA).
//             Ghidra non-conflicting undefined4 (consumers 0041e170, 0041e690,
//             0041e6e0). No competing C++ storage owner found.
// No callees, no new data cells, no x87 use.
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
