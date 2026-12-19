// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* track_road_data_00628bc0;
extern const std::uint32_t audio_coded_quarter_005b2468;
extern const float rectangle_zero_005b23f8;
extern const float session_player_fallback_vector_005bb2b0[3];
void __cdecl vec3_cross_00532880(const float*,const float*,float*);
void __cdecl vec3_normalize_005328d0(const float*,float*);
void __cdecl session_player_refresh_00499520(void*);
const float* __fastcall sector_axis_a_00474420(void*,void*);
const float* __fastcall sector_axis_b_00474430(void*,void*);
const float* __fastcall sector_sample_vector_004745f0(void*,void*,int);
void __fastcall sector_refresh_axes_00474320(void*,void*);
}
