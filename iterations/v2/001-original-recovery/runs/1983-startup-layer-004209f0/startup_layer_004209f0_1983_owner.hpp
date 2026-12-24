// Owner declarations for Run1983 (boundary of 004209f0).
// Requested ?sink_004209f0@porsche@@YA_KXZ
// (unsigned __int64 __cdecl porsche::sink_004209f0(void)) matches the 91-byte
// body: it reads the sim-list vector pointer 0060c818 and index 0060c95c,
// selects table[index] through the vector's first dword, loads the signed
// int32 pair at element+0xfc/+0x100, converts both with FILD to x87 doubles,
// divides the first by the int32 cell 0060c900 and stores its single-precision
// value in EAX, divides the second (after its single-precision FSTP/FILD
// round-trip) by the int32 cell 0060c81c and stores its single-precision value
// in EDX, then returns the EDX:EAX float-bit pair. No callees and no memory
// writes.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in non-probe source/recovered or runs/*/*.cpp, and
// unresolved in build-1966.log (startup_layer_0042c510_1670.obj LNK2019) and
// providers-1953.txt (NO-PROVIDER).
// Reused existing data owners (same four as Run1854 for the sibling body
// 00420990):
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; admitted SECT4
//             owner, reused by Run1613/Run1672/Run1740/Run1854).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; the unsigned view is
//             the same cell through /alternatename; reused by Run1613/Run1672/
//             Run1854).
//   0060c900  data_0060c900 (Run1672/Run1712 owner: std::uint32_t storage,
//             admitted data definition; no competing C++ owner found).
//   0060c81c  data_0060c81c (Run1672/Run1712 owner: std::uint32_t storage,
//             admitted data definition; no competing C++ owner found).
// Data-cell identity conflicts recorded (Ghidra Run179 globals.jsonl marks all
// four conflict=True):
//   0060c818  int* (many consumers incl. 004209f0) vs undefined4* (0041e170)
//             vs undefined4 (0041fb40); canonical C++ owner is the
//             SimVector12_813* pointer shape. No competing C++ owner.
//   0060c95c  int (many consumers incl. 004209f0) vs undefined4 (0041e170,
//             0041e2b0, 0041fb40); one C++ owner DAT_0060c95c.
//   0060c900  int (incl. 00420990, 004209f0, 00420c20, 00420c50) vs
//             undefined4 (0041e170, 0041ebf0); one C++ owner data_0060c900.
//   0060c81c  int (incl. 00420990, 004209f0, 00420c20, 00420c50) vs
//             undefined4 (0041e170, 0041ebf0, 0041fb40); one C++ owner
//             data_0060c81c.
// No canonical porsche/ header declares these four cells.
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
