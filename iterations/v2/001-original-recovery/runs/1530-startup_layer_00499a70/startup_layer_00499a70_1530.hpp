// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const float render_surface_half_005b23f0;
extern const float rectangle_zero_005b23f8;
extern const float session_tick_scalar_005b241c;
extern const float float_005b2444;
extern const float audio_coded_quarter_005b2468;
extern const float _DAT_005b24a8;
extern const float session_cell_005b24b8;
extern const float session_tick_scalar_005b24e8;
extern const float const_005b25e8;
extern const float sky_noise_coordinates_005b25f0;
extern const float session_scale_005b2604;
extern const float const_005b260c;
extern const float audio_voice_minus_two_005b2628;
extern const float startup_heading_limit_005b2638;
extern const float session_tick_scalar_005b2698;
extern const float session_tick_scalar_005b26a4;
extern const float float_005b272c;
extern const float startup_helper_constant_005b27a8;
extern const float sky_noise_amplitude_005b3f00;
extern const float startup_factor_005b49b4;
extern const float float_005b49dc;
extern const float startup_factor_005b49e0;
extern const float startup_factor_005b49e4;
extern const float startup_minus_ten_005b49e8;
extern const float session_cell_005b49ec;
extern const float startup_factor_005b49f0;
extern const float startup_factor_005b49f4;
extern const float startup_factor_005b49f8;
extern const float startup_factor_005b49fc;
extern const float startup_factor_005b4a00;
extern const float startup_two_pi_005b4a08;
extern std::uint32_t startup_sequence_word_00606ac4;
extern std::uint32_t global_006573f8;
extern std::uint32_t global_00657408;
void __fastcall sector_track_step_00474060(void*,void*,const float*,std::uint8_t);
const float* __fastcall sector_axis_a_00474420(void*,void*);
void __cdecl callee_00494480(void*,void*,void*);
const float* __fastcall sector_sample_vector_004745f0(void*,void*,std::int32_t);
float __cdecl callee_00499730(void*, int);
void __cdecl session_tick_call_00493bc0(std::uint32_t);
void __cdecl vec3_sub_batch_00532330(int,const float*,const float*,float*);
float __cdecl vec3_dot_00532910(const float*,const float*);
float __cdecl session_angle_transform_005a2a10();
void __cdecl vec3_normalize_005328d0(const float*,float*);
void __cdecl vec3_cross_00532880(const float*,const float*,float*);
void __cdecl vec3_scale_batch_00532360(int,const float*,float,float*);
void __cdecl callee_0049bc80(void*);
void __cdecl vec3_normalize_00532a00(void*,void*);
double __cdecl math_fsin_tau_005327e0(float);
double __cdecl math_fcos_tau_005327f0(float);
void __cdecl startup_frame_call_0049ae30(void*);
void __cdecl startup_frame_call_0049a900(unsigned int,unsigned int,unsigned int);
float __cdecl callee_00499a70(void*,void*);
}
