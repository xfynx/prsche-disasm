// Owner declarations for Run1960 (boundary of 00420c10).
// Requested exact spelling in build-1932.log:
//   ?sink_00420c10@porsche@@YA_KXZ
//   (unsigned __int64 __cdecl porsche::sink_00420c10(void))
// The body matches it: no stack args, plain ret, EAX from cell 0060c878 and
// EDX from cell 0060c87c, EDX:EAX 64-bit return. No callees, no x87 use.
// No canonical porsche/ declaration exists for this VA; Run1670's probe
// boundary header uses the same spelling and signature.
// Reused data owners (no new cells):
//   0060c878  data_0060c878 (Run1869 declaration; Run1877 owner:
//             std::uint32_t storage).
//   0060c87c  data_0060c87c (Run1869 declaration; Run1877 owner:
//             std::uint32_t storage).
// Data-cell owner/identity conflicts recorded (Ghidra globals.jsonl):
//   0060c878  int for consumers 0041fed0 and 00420c50 vs undefined4 for
//             consumers 0041fb40, 004207a0 and 00420c10; Run184 excluded
//             Global::DAT_0060c878 as conflicting_global_identity. One C++
//             owner data_0060c878, no competing C++ owner.
//   0060c87c  int for consumers 0041fed0 and 00420c50 vs undefined4 for
//             consumers 0041fb40, 004207a0 and 00420c10; same Run184
//             conflict. One C++ owner data_0060c87c, no competing C++ owner.
// No data-cell owner conflicts left between C++ owners; no new data owner.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c878;
extern std::uint32_t data_0060c87c;
}
