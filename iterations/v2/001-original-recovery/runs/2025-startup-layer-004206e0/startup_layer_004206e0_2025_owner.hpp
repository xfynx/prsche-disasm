// Owner declarations for Run2025 (body 004206e0).
// Requested exact spelling in build-1969.log:
//   ?sink_004206e0@porsche@@YAXII@Z
//   (void __cdecl porsche::sink_004206e0(unsigned int, unsigned int))
// The body loads the two caller-cleaned stack dwords into EAX/ECX and stores
// them to 0060c840/0060c844, then ends in a plain RET. The requested cdecl ABI
// matches the body exactly. No callees.
// Existing data-cell owners reused (no canonical porsche/ header):
//   0060c840 data_0060c840 (std::uint32_t; Run1838 declaration, owner
//            definition in Run1875 startup_data_corrected.cpp)
//   0060c844 data_0060c844 (std::uint32_t; Run1838 declaration, owner
//            definition in Run1875 startup_data_corrected.cpp)
// Recorded data-cell identity conflict (from Run1838 owner header, Run179/
// Run184): Ghidra reports DAT_0060c840 and DAT_0060c844 as "int" for consumer
// 0041fed0 and as "undefined4" for consumers 0041fb40 and 00420b90, so Run184
// excluded both globals as conflicting_global_identity. Both spellings are
// 4-byte storage at the same addresses; this packet uses the Run1838/Run1875
// uint32 spelling and adds no competing definition. The fixture definitions
// are proof-only transport.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c840;
extern std::uint32_t data_0060c844;
}
