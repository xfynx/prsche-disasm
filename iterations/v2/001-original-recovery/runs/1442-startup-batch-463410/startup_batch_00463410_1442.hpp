// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const float rectangle_zero_005b23f8;
extern const float sky_effect_c_fifteen_005b243c;
extern const float session_scale_005b24a8;
extern const float startup_route_ceiling_005b24dc;
extern const float sky_select_three_005b2600;
extern const float startup_route_gain_005b2828;
extern std::uint32_t fe_loop_word_00606850;
extern std::uint32_t fe_loop_word_00606870;
extern std::uint32_t frame_reset_word_00606a98;
extern std::uint32_t entry_fe_frame_word_00606ad4;
extern void* track_road_data_00628bc0;
extern std::uint32_t application_word_006573e8;
extern std::uint32_t startup_state_word_00657408;
extern std::uint32_t application_word_00657430;
extern std::uint8_t view_slot_table_00627e80[0x218];
void __cdecl startup_slot_update_00462b80(std::uint32_t, float);
void __fastcall sector_track_step_00474060(void*, void*, const float*, std::uint8_t);
void __fastcall sector_track_relocate_00474440(void*, void*, const float*);
void* __fastcall track_portal_query_004816f0(void*, void*, std::int32_t, std::int32_t);
std::int16_t __fastcall track_segment_advance_004817d0(void*, void*, std::int32_t, std::int32_t, std::int32_t);
void __cdecl vec3_add_batch_00532300(int, const float*, const float*, float*);
void __cdecl vec3_sub_batch_00532330(int, const float*, const float*, float*);
void __cdecl vec3_scale_batch_00532360(int, const float*, float, float*);
float __cdecl vec3_distance_005323a0(const float*, const float*);
void __cdecl vec3_normalize_005328d0(const float*, float*);
float __cdecl vec3_dot_00532910(const float*, const float*);
std::int32_t __cdecl ftol_005a0f98();
void __cdecl startup_route_call_00463410(unsigned int);
}
