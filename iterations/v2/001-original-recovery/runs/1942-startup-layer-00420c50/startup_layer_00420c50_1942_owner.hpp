// Owner declarations for Run1942 (boundary of 00420c50).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?sink_00420c50@porsche@@YA_KXZ
//   (unsigned __int64 __cdecl porsche::sink_00420c50(void))
// The body matches it: no stack args, plain ret, EDX:EAX pair return where EAX
// is the float bits of int32(data_0060c878) / int32(data_0060c900) and EDX is
// the float bits of int32(data_0060c87c) / int32(data_0060c81c).
// No canonical porsche/ declaration exists for this body.
// Reused data owners:
//   0060c878  data_0060c878 (Run1877 owner: std::uint32_t storage)
//   0060c87c  data_0060c87c (Run1877 owner: std::uint32_t storage)
//   0060c900  data_0060c900 (Run1672/Run1712 owner: std::uint32_t storage)
//   0060c81c  data_0060c81c (Run1672/Run1712 owner: std::uint32_t storage)
// Data-cell identity conflicts recorded (Ghidra Run179 globals.jsonl):
//   0060c878  int (0041fed0, 00420c50) vs undefined4 (0041fb40, 004207a0,
//             00420c10); one C++ owner data_0060c878, no competing C++ owner.
//   0060c87c  int (0041fed0, 00420c50) vs undefined4 (0041fb40, 004207a0,
//             00420c10); one C++ owner data_0060c87c, no competing C++ owner.
//   0060c900  int (00420990, 004209f0, 00420c20, 00420c50) vs undefined4
//             (0041e170, 0041ebf0); one C++ owner data_0060c900.
//   0060c81c  int (00420990, 004209f0, 00420c20, 00420c50) vs undefined4
//             (0041e170, 0041ebf0, 0041fb40); one C++ owner data_0060c81c.
// No direct callees; no new data owner; no data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c878;
extern std::uint32_t data_0060c87c;
extern std::uint32_t data_0060c900;
extern std::uint32_t data_0060c81c;
}
