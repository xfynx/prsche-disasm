// Owner declarations for Run1671 (boundary of 00489cc0).
// Data:
//   005b23f8  const float rectangle_zero_005b23f8 (Run382/221 canonical zero;
//             admitted build also defines audio_voice_zero_005b23f8 as a
//             non-const float at the same VA, plus float/uint32/session_cell
//             views in other runs: owner conflict recorded)
//   005b24a8  float _DAT_005b24a8 (Run221/1128 owner, value 1.0f; conflicts:
//             audio_voice_one_005b24a8, audio_voice_ratio_limit_005b24a8,
//             float_one_005b24a8, session_scale_005b24a8, unit_scale_005b24a8
//             const, const_005b24a8 const, startup_const_005b24a8 uint32,
//             session_cell_005b24a8[4] etc: owner conflict recorded)
// Callee:
//   00532330  vec3_sub_batch_00532330 (Run1009 canonical cdecl
//             (int,const float*,const float*,float*), defined in bridges lib)
#pragma once
#include <cstdint>
namespace porsche {
extern const float rectangle_zero_005b23f8;
extern float _DAT_005b24a8;
void __cdecl vec3_sub_batch_00532330(
    int count, const float* first, const float* second, float* out);
}
