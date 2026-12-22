// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const float session_scale_005b2604;
extern const float session_tick_scalar_005b2618;
extern const float const_005b25e8;
void __fastcall sector_track_step_00474060(void*, void*, const float*, std::uint8_t);
const float* __fastcall sector_axis_a_00474420(void*, void*);
void __cdecl startup_frame_call_0049a900(std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl vec3_scale_batch_00532360(int, const float*, float, float*);
void __cdecl vec3_add_batch_00532300(int, const float*, const float*, float*);
void __cdecl vec3_sub_batch_00532330(int, const float*, const float*, float*);
float __cdecl startup_frame_float_004998c0(unsigned int, unsigned int);
}
