// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* table_00628bc0;
extern std::uint32_t startup_sequence_word_00606ac4;
extern float constant_005b23f8;
extern float constant_005b2468;
extern std::uint32_t table_00628f70[64];
void __fastcall startup_frame_init_00473210(void*,void*,std::uint32_t);
void __fastcall sector_track_step_00474060(void*,void*,const float*,std::uint8_t);
const float* __fastcall sector_sample_vector_004745f0(void*,void*,std::int32_t);
const float* __fastcall sector_axis_a_00474420(void*,void*);
const float* __fastcall sector_axis_b_00474430(void*,void*);
void __cdecl vec3_cross_00532880(const float*,const float*,float*);
void __cdecl vec3_normalize_005328d0(const float*,float*);
void __cdecl vec3_normalize_00532a00(void*,void*);
float __cdecl vec3_dot_00532910(const float*, const float*);
void __cdecl startup_call_00417260(void*,void*);
void __cdecl startup_call_00417310(void*,void*);
void __cdecl session_helper_tick_child_0049af70(void*);
void __cdecl startup_frame_call_0049ae30(void*);
float __cdecl startup_frame_call_00499a70(void*,void*);
void __cdecl startup_frame_call_0049b090(unsigned int a,unsigned int b,unsigned int c,unsigned int d);
}
