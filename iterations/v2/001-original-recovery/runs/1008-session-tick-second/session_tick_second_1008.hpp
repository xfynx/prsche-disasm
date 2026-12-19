// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "../../source/include/porsche/application_state.hpp"
extern float _DAT_005b24a8, _DAT_005b242c, _DAT_005b2624;
namespace porsche {
extern void* track_road_data_00628bc0;
extern std::uint32_t startup_sequence_word_00606ac4, startup_sequence_word_00606ac0;
extern std::uint32_t session_random_state_005d1028, session_random_multiplier_005d102c, session_random_product_00655a0c;
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t frame_reset_order_table_005e8b88[9];
extern const float rectangle_zero_005b23f8, sky_block_minimum_005b2580, sky_effect_c_sixteen_005b26a8, audio_adpcm_scale_005b2608, sky_select_three_005b2600, audio_stream_metric_five_005b2400, audio_mixer_pcm8_scale_005b26b0;
extern float session_tick_divisor_005e6e34;
extern void* session_tick_pair_reader_005e671c;
extern const float session_tick_scalar_005b26ac;
extern const float session_tick_scalar_005b26a4;
extern const float session_tick_scalar_005b2460;
extern const float session_tick_scalar_005b26a0;
extern const float session_tick_scalar_005b263c;
extern const float session_tick_scalar_005b2470;
extern const float session_tick_scalar_005b25e4;
extern const float session_tick_scalar_005b2404;
extern const float session_tick_scalar_005b241c;
extern const float session_tick_scalar_005b269c;
extern const float session_tick_scalar_005b2698;

std::int64_t __cdecl audio_stream_ftol_005a0f98();
std::int32_t __fastcall track_segment_advance_004817d0(void*,void*,std::int32_t,std::int32_t,std::int32_t);
void __fastcall session_read_pair_00403450(void*,void*,int,void*);
void __cdecl vec3_scale_batch_00532360(int,const float*,float,float*);
void __cdecl vec3_sub_batch_00532330(int,const float*,const float*,float*);
void __cdecl vec3_add_batch_00532300(int,const float*,const float*,float*);
void __cdecl vec3_normalize_005328d0(const float*,float*);
float __cdecl vec3_dot_00532910(const float*,const float*);
void __cdecl vec3_normalize_scale_00532970(const float*,float,float*);
float __cdecl vec3_length_00532b20(const float*);
void __cdecl vec3_cross_00532880(const float*,const float*,float*);
// Original cdecl pointer argument, RET; complete register/x87 instruction sequence.
void __cdecl session_helper_tick_child_0040bfe0(void*);
}
