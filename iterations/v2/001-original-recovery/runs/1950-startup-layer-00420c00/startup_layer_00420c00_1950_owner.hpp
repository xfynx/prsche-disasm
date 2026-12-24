// Owner declarations for Run1950 (boundary of 00420c00).
// 00532a40, one of the four assigned VAs, was already provided by Run848
// (transform_vectors_00532a40 in runs/848-camera-transform); per packet rules
// this run recovers the next smallest unprovided function VA from the
// build-1877/1878/1879 unresolved set.
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?sink_00420c00@porsche@@YA_KXZ
//   (unsigned __int64 __cdecl porsche::sink_00420c00(void))
// The body matches it: no stack arguments, plain ret, returns EAX from cell
// 0060c870 and EDX from cell 0060c874 (EDX:EAX 64-bit return).
// Reused data cells (no new cells):
//   0060c870  data_0060c870 (Run1744 owner: std::uint32_t; Run1780
//             startup_data_corrected.cpp defines it). Ghidra identity conflict
//             recorded: int for consumer 0041fed0 versus undefined4 for
//             consumers 0041fb40, 00420780 and 00420c00; same 4-byte cell, no
//             competing C++ owner.
//   0060c874  data_0060c874 (Run1744 owner: std::uint32_t; Run1780
//             startup_data_corrected.cpp defines it). Ghidra identity conflict
//             recorded: int for consumer 0041fed0 versus undefined4 for
//             consumers 0041fb40, 00420780 and 00420c00; same 4-byte cell, no
//             competing C++ owner.
// No canonical porsche/ declaration exists for this VA or these cells.
// No callees, no x87 use, no indirect calls.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c870;
extern std::uint32_t data_0060c874;
}
