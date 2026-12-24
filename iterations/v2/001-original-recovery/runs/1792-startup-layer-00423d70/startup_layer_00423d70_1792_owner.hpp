// Owner declarations for Run1792 (boundary of 00423d70).
// Requested ?sink_00423d70@porsche@@YIXPAX0IIII@Z matches the body:
// __fastcall, ECX is the receiver, EDX is ignored, four stack dwords are
// consumed (ret 0x10), void return. No absolute data cells are referenced.
// Existing owned cell reused (no canonical porsche/ header):
//   0060c820  data_0060c820 (std::uint8_t; Run1672, read by the 00420e00
//             callee in the fixture)
// New unowned direct callee with transport-only declaration:
//   00420e00  sink_00420e00 (unsigned char __cdecl(), plain ret, returns AL;
//             6-byte getter of 0060c820, no prior owner/provider found)
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t data_0060c820;
unsigned char __cdecl sink_00420e00();
}
