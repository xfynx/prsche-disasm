// Owner declarations for Run1854 (boundary of 00420990).
// Requested ?sink_00420990@porsche@@YA_KXZ
// (unsigned __int64 __cdecl porsche::sink_00420990(void)) matches the 91-byte
// body: it reads the sim-list vector pointer 0060c818 and index 0060c95c,
// selects table[index] through the vector's first dword, loads the signed
// int32 pair at element+0xe4/+0xe8, converts both with FILD to x87 doubles,
// divides the first by the int32 cell 0060c900 and stores its single-precision
// value in EAX, divides the second (after its single-precision FSTP/FILD
// round-trip) by the int32 cell 0060c81c and stores its single-precision value
// in EDX, then returns the EDX:EAX float-bit pair. No callees and no memory
// writes.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Run1778 declares it as
// an unowned callee only), and unresolved in build-1845.log.
// Reused existing data owners:
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; admitted SECT4
//             owner, reused by Run1613/Run1672/Run1740).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; the unsigned view is
//             the same cell through /alternatename; reused by Run1613/Run1672).
//   0060c900  data_0060c900 (Run1672/Run1712 owner: std::uint32_t storage,
//             admitted data definition; no competing C++ owner found).
//   0060c81c  data_0060c81c (Run1672/Run1712 owner: std::uint32_t storage,
//             admitted data definition; no competing C++ owner found).
// Data-cell identity conflicts recorded (Ghidra globals.jsonl Run179):
//   0060c818  int* (many consumers incl. 00420990) vs undefined4* (0041e170)
//             vs undefined4 (0041fb40); the canonical C++ owner is the
//             SimVector12_813* pointer shape. No competing C++ owner.
//   0060c95c  int (many consumers incl. 00420990) vs undefined4 (0041e170,
//             0041e2b0, 0041fb40); one C++ owner DAT_0060c95c.
//   0060c900  int (incl. 00420990, 004209f0, 00420c20, 00420c50) vs
//             undefined4 (0041e170, 0041ebf0); one C++ owner data_0060c900.
//   0060c81c  int (incl. 00420990, 004209f0, 00420c20, 00420c50) vs
//             undefined4 (0041e170, 0041ebf0, 0041fb40); one C++ owner
//             data_0060c81c.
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
extern std::uint32_t data_0060c900;
extern std::uint32_t data_0060c81c;
}
