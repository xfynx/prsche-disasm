// Owner declarations for Run1802 (boundary of 00432230).
// Requested ?sink_00432230@porsche@@YIXPAX0@Z (void __fastcall(void*,void*))
// matches the body: ECX is the receiver (esi), EDX is ignored, no stack
// argument, plain ret, void return.
// Canonical/owned declarations reused:
//   00532860  math_angle_turns_00532860 (Run1443; admitted bridge
//             float __cdecl(float, float), returns ST0)
//   00481c80  track_record_find_00481c80 (Run1016; admitted bridge
//             int __fastcall(void*, int unused_edx, int), ret 4)
//   005a0f98  audio_stream_ftol_005a0f98 (Run522/1003; admitted bridge
//             std::int64_t __cdecl(), consumes live ST0)
//   00628bc0  track_road_data_00628bc0 (void*; Run664/1006/1016; admitted
//             bridge definition; conflict: Ghidra provisional DAT_00628bc0)
// Unowned callee:
//   004817a0  sink_004817a0 (fastcall ECX + one stack dword, ret 4, returns
//             pointer in EAX; no definition in source/recovered, runs or
//             admitted libraries)
// Read-only float scalars and owner conflicts:
//   005b23f0  render_surface_half_005b23f0 (const float 0.5f; admitted bridge
//             definition). Conflicts: audio_voice_selector_scale_005b23f0
//             (Run1570/admitted data owner spelling), const_005b23f0,
//             data_005b23f0, float_005b23f0, startup_const_005b23f0,
//             session_cell_005b23f0.
//   005b23f8  rectangle_zero_005b23f8 (const float 0.0f; admitted bridge
//             definition). Conflicts: const_005b23f8, float_005b23f8,
//             data_005b23f8 (float and uint), mix_zero_005b23f8,
//             audio_voice_zero_005b23f8, float_zero_005b23f8,
//             constant_005b23f8, startup_frame_zero_005b23f8,
//             session_cell_005b23f8.
//   005b24a8  _DAT_005b24a8 (porsche:: float 1.0f; Run221 canonical scalar
//             reused under the admitted bridge porsche:: mangling; also a
//             global-namespace spelling exists). Conflicts:
//             global ::_DAT_005b24a8, audio_voice_one_005b24a8,
//             audio_voice_ratio_limit_005b24a8, const_005b24a8,
//             float_005b24a8, session_cell_005b24a8, session_scale_005b24a8,
//             startup_const_005b24a8.
//   005b3284  startup_scale_005b3284 (float 0.005f; admitted bridge definition).
//             Conflicts: session_cell_005b3284 (unsigned char*, admitted),
//             session_cell_005b3284[4] (Run1286), const_005b3284/float_005b3284
//             (Run1570/Run1574), data_005b3284 (uint32, Run1167).
// Writable global arrays (new cells, no prior owner found):
//   0060cb70  data_0060cb70[2400] (uint32; 400 records of six dwords at
//             stride 0x18: cells 0060cb70, 0060cb74, 0060cb78, 0060cb7c,
//             0060cb80, 0060cb84 are interior offsets +0,+4,+8,+c,+0x10,+0x14;
//             no canonical porsche/ header or prior run owner found; Ghidra
//             provisional DAT_ names only)
//   0060e4a0  data_0060e4a0[1600] (uint32; 400 records of four dwords at
//             stride 0x10: cells 0060e4a0, 0060e4a4, 0060e4a8, 0060e4ac are
//             interior offsets +0,+4,+8,+0xc; no prior owner found)
#pragma once
#include <cstdint>
namespace porsche {
extern float _DAT_005b24a8;
extern void* track_road_data_00628bc0;
extern const float render_surface_half_005b23f0;
extern const float rectangle_zero_005b23f8;
extern float startup_scale_005b3284;
extern std::uint32_t data_0060cb70[2400];
extern std::uint32_t data_0060e4a0[1600];

float __cdecl math_angle_turns_00532860(float a, float b);
int __fastcall track_record_find_00481c80(void* self, int unused_edx, int index);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void* __fastcall sink_004817a0(void* self, void* unused_edx, int index);
}
