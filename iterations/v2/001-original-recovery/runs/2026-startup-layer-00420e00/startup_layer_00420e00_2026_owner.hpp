// Owner declarations for Run2026 (body 00420e00).
// Requested exact spelling in build-1969.log:
//   ?sink_00420e00@porsche@@YAEXZ
//   (unsigned char __cdecl porsche::sink_00420e00(void))
// The body loads AL from byte cell 0060c820 and ends in a plain RET. The
// requested cdecl ABI matches the body exactly. No callees.
// Existing data-cell owner reused (no canonical porsche/ header):
//   0060c820 data_0060c820 (std::uint8_t; Run1672 owner declaration,
//            definition in Run1712 startup_data_corrected.cpp, reused by
//            Run1792; no conflicting owner found). The fixture definition is
//            proof-only transport.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t data_0060c820;
}
