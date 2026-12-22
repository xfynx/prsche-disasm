// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const float render_surface_half_005b23f0;
extern const float rectangle_zero_005b23f8;
extern const std::uint32_t audio_coded_quarter_005b2468;
extern const float session_scale_005b24a8;
extern const float sky_block_minimum_005b2580;
extern const float sky_select_three_005b2600;
extern const float session_scale_005b2604;
extern const float startup_route_threshold_005b37b0;
extern const float startup_blend_scale_005b3f50;
extern const float startup_blend_mix_005b3f60;
extern const float startup_blend_min_005b3f64;
extern const float startup_blend_max_005b3f68;
extern const float startup_blend_gain_005b3f6c;
extern std::uint32_t mode_005e99b0;
extern std::uint32_t global_005e99f4;
extern std::uint32_t fe_loop_word_00606870;
extern std::uint32_t frame_reset_word_00606a98;
extern std::uint32_t entry_fe_frame_word_00606ad4;
extern void* track_road_data_00628bc0;
extern std::uint32_t application_word_00657430;
extern std::uint8_t view_slot_table_00627e80[0x218];
extern std::uint8_t view_mode_camera_presets_005cf610[21*16];
std::uint8_t __cdecl view_slot_height_query_00461370(std::int32_t, const float*, float*);
std::int16_t __fastcall track_segment_advance_004817d0(void*, void*, std::int32_t, std::int32_t, std::int32_t);
void __cdecl vec3_add_batch_00532300(int, const float*, const float*, float*);
void __cdecl vec3_scale_batch_00532360(int, const float*, float, float*);
void __cdecl transform_vectors_00532a40(std::int32_t, const float*, const void*, float*);
float __cdecl vec3_length_00532b20(const float*);
void __cdecl startup_route_call_004623d0(unsigned int, unsigned int);
}
