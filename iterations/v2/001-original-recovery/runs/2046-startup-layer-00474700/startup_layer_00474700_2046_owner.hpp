// Owner declarations for Run2046 (boundary of 00474700).
// Requested spelling in build-2035b.log:
//   ?callee_00474700@porsche@@YIPAXPAX00PBM@Z
//   (void* __fastcall porsche::callee_00474700(
//        void*, void*, void*, float const*))
// The 895-byte body uses ECX as receiver, ignores EDX, reads stack arg1
// (void* 16-byte output buffer) and stack arg2 (const float* position), and
// exits RET 8 with EAX = stack arg1. The requested ABI matches exactly.
//
// Reused canonical provider in the admitted a2035 entry-289 library:
//   0048a060 ray_plane_param_0048a060
//            float __cdecl(const float*, const float*, const float*)
//            (Run1011 entry_fe_service_1011.hpp; admitted exact symbol
//             ?ray_plane_param_0048a060@porsche@@YAMPBM00@Z).
// Unowned direct callee admission would expose:
//   00474610 callee_00474610: void __cdecl(const float* points, float* out)
//            (plain RET, two stack pointers, caller cleans; the body computes
//             vectors from nine input floats and writes a normalized 3-float
//             output through arg2; no registry owner or canonical declaration).
//
// Data cells and owner conflicts:
//   006b0068  data_006b0068 (float, new loader-zero owner in .bss; body stores
//             float result with FSTP and reads its raw bits as a signed int).
//             Ghidra records a conflict: float* DAT_006b0068 for consumer
//             00474700 vs float DAT_006b0068 for 004853c0/00485780/00485c50/
//             00486090. No prior source owner exists in the admitted build.
//   005b3884  data_005b3884 (readonly float, new owner; file-backed raw PE
//             bytes 81 80 80 3b = 0x3b808081 = 1.0f/255.0f). No prior source
//             owner or Ghidra conflict beyond `undefined DAT_005b3884`.
//   005b24a8  _DAT_005b24a8 (float, canonical Run1008 owner in global
//             namespace, value 1.0f; raw PE bytes 00 00 80 3f). Conflicts:
//             the admitted entry-289 library also defines porsche::_DAT_005b24a8
//             (SECT5), Run221/Run1003/Run1007/Run1008/Run1109+ spell the global
//             scalar `_DAT_005b24a8`; some runs use `data_005b24a8`,
//             `startup_const_005b24a8`, `session_cell_005b24a8[4]`,
//             `audio_voice_one_005b24a8`, `unit_scale_005b24a8`,
//             `sky_effect_c_...` aliases. This packet uses the global scalar.
#pragma once
#include <cstdint>
extern float _DAT_005b24a8;
namespace porsche {
extern float data_006b0068;
// Readonly in original PE (.rdata); mutable storage type avoids internal
// const linkage while fixture pins the exact raw bits 0x3b808081.
extern float data_005b3884;
void __cdecl callee_00474610(const float* points, float* out);
float __cdecl ray_plane_param_0048a060(
    const float* normal, const float* plane_pt, const float* ray_origin);
}
