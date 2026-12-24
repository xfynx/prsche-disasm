// Owner declarations for Run1959 (boundary of 004411e0).
// Requested exact spelling in build-1932.log:
//   ?startup_vtable_callee_004411e0@porsche@@YIMPAX0@Z
//   (float __fastcall porsche::startup_vtable_callee_004411e0(void*, void*))
// The body matches it: receiver at ECX (+0x58 loaded), unused EDX, float
// returned on ST0 via fld, plain ret. No stack arguments and no callees.
// No canonical porsche/ declaration exists; Run1469's probe boundary header
// uses the same spelling and signature. Run-local declaration.
// Reused canonical data owner:
//   005b24a8  _DAT_005b24a8 (float, Run1128; admitted alias target in Run1873;
//             value 1.0f).
// Data-cell owner conflicts recorded:
//   005b24a8  canonical _DAT_005b24a8 (float) vs data_005b24a8 (float,
//             Run1282/1462/1464/1466/1468/1469/1471), startup_const_005b24a8
//             (uint32/float, Run1220/1223/1229), audio_voice_ratio_limit_
//             005b24a8 (Run1311), audio_voice_one_005b24a8 (Run1316/1323),
//             float_one_005b24a8 (Run1331), mix_unit_005b24a8 (Run1332),
//             const_005b24a8 (Run1425/1430/1433), session_scale_005b24a8
//             (Run1439-1442), float_005b24a8 (Run1443/1444),
//             startup_vtable_float_005b24a8 (Run1458), session_cell_005b24a8
//             (Run1286, 4-byte array). Run1873 aliases _DAT_005b24a8 (const
//             suffix), audio_voice_one, audio_voice_ratio_limit, const_,
//             float_, session_cell_ and session_scale onto the canonical
//             float; the probe-only data_/startup_const/float_one/mix_unit/
//             startup_vtable_float spellings remain recorded alternatives.
// No new data owner.
#pragma once
#include <cstdint>
namespace porsche {
extern float _DAT_005b24a8;
}
