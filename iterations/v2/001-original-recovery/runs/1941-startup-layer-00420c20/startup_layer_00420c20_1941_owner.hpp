// Owner declarations for Run1941 (boundary of 00420c20).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?sink_00420c20@porsche@@YA_KXZ
//   (unsigned __int64 __cdecl porsche::sink_00420c20(void))
// The body matches it: no stack args, plain ret, EDX:EAX pair return where EAX
// is the float bits of int32(data_0060c868) / int32(data_0060c900) and EDX is
// the float bits of int32(data_0060c86c) / int32(data_0060c81c).
// No canonical porsche/ declaration exists for this body.
// Reused data owners:
//   0060c868  data_0060c868 (Run1875 owner: std::uint32_t storage)
//   0060c86c  data_0060c86c (Run1875 owner: std::uint32_t storage)
//   0060c900  data_0060c900 (Run1672/Run1712 owner: std::uint32_t storage)
//   0060c81c  data_0060c81c (Run1672/Run1712 owner: std::uint32_t storage)
// Data-cell identity conflicts recorded (Ghidra Run179 globals.jsonl):
//   0060c868  int (0041fed0, 00420c20) vs undefined4 (0041fb40, 004207e0,
//             00420bf0); one C++ owner data_0060c868, no competing C++ owner.
//   0060c86c  int (0041fed0, 00420c20) vs undefined4 (0041fb40, 004207e0,
//             00420bf0); one C++ owner data_0060c86c, no competing C++ owner.
//   0060c900  int (00420990, 004209f0, 00420c20, 00420c50) vs undefined4
//             (0041e170, 0041ebf0); one C++ owner data_0060c900.
//   0060c81c  int (00420990, 004209f0, 00420c20, 00420c50) vs undefined4
//             (0041e170, 0041ebf0, 0041fb40); one C++ owner data_0060c81c.
// No direct callees; no new data owner; no data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c868;
extern std::uint32_t data_0060c86c;
extern std::uint32_t data_0060c900;
extern std::uint32_t data_0060c81c;
}
