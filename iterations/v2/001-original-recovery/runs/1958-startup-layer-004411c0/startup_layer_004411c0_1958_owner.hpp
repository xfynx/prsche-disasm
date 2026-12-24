// Owner declarations for Run1958 (boundary of 004411c0).
// Requested exact spelling in build-1932.log:
//   ?startup_vtable_callee_004411c0@porsche@@YIMPAX0@Z
//   (float __fastcall porsche::startup_vtable_callee_004411c0(void*, void*))
// The body matches it: receiver at ECX (+0x58 loaded), unused EDX, float
// returned on ST0 via fld, plain ret. No stack arguments and no callees.
// No canonical porsche/ declaration exists; Run1469's probe boundary header
// uses the same spelling and signature. Run-local declaration.
// Reused canonical data owner:
//   005b2460  session_tick_scalar_005b2460 (const float, Run1008; admitted
//             alias target in Run1873; value 6.0f).
// Data-cell owner conflicts recorded:
//   005b2460  canonical session_tick_scalar_005b2460 (const float) vs
//             data_005b2460 (uint32, Run1167), const_005b2460 (Run1426/1430),
//             session_float_005b2460 (Run1393/1395); Run1873 aliases those
//             spellings onto the canonical float owner.
// No data-cell owner conflicts left after canonicalization; no new data owner.
#pragma once
#include <cstdint>
namespace porsche {
extern const float session_tick_scalar_005b2460;
}
