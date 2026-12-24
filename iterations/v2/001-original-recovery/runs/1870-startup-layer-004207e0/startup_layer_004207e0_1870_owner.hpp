// Owner declarations for Run1870 (boundary of 004207e0).
// Requested exact spelling in build-1855.log:
//   ?sink_004207e0@porsche@@YAXII@Z
//   (void __cdecl porsche::sink_004207e0(unsigned int,unsigned int))
// The body matches it: two stack dwords, plain ret, void return.
// No canonical porsche/ declaration or production owner exists for either
// cell, so run-local 4-byte uint32 transport declarations are used (Run1844
// also uses these run-local spellings for its read-only getter).
// Data-cell owner/identity conflicts recorded from Run179/Run184:
//   0060c868  Ghidra "int" for consumers 0041fed0 and 00420c20 versus
//             "undefined4" for consumers 0041fb40, 004207e0 and 00420bf0;
//             Run184 excluded Global::DAT_0060c868 as
//             conflicting_global_identity. Both variants are 4-byte RAM
//             storage at the same address; no competing C++ owner exists.
//   0060c86c  Ghidra "int" for consumers 0041fed0 and 00420c20 versus
//             "undefined4" for consumers 0041fb40, 004207e0 and 00420bf0;
//             same Run184 conflict, 4-byte RAM storage at the same address.
// No callees, no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c868;
extern std::uint32_t data_0060c86c;
}
