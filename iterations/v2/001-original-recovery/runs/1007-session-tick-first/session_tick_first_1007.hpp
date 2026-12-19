// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
extern float _DAT_005b24a8;
extern float _DAT_005b253c;
namespace porsche {
extern void* track_road_data_00628bc0;
extern std::uint32_t session_random_state_005d1028, session_random_multiplier_005d102c, session_random_product_00655a0c;
extern std::uint32_t startup_autobahn_mode_00606ae0, startup_sequence_word_00606ac4;
extern std::uint32_t application_player_object_table_005e8b34[];
extern const float rectangle_zero_005b23f8,render_surface_half_005b23f0,sky_noise_coordinates_005b25f0;
extern const float session_tick_scalar_005b241c,session_tick_scalar_005b2470;
extern float session_tick_divisor_005e6e34;
void* __fastcall track_portal_query_004816f0(void*,void*,std::int32_t,std::int32_t);
std::int32_t __fastcall track_segment_advance_004817d0(void*,void*,std::int32_t,std::int32_t,std::int32_t);
float __cdecl vec3_dot_00532910(const float*,const float*);
// Original x87 register-entry math boundary: consumes ST0, returns ST0, RET.
void __cdecl session_middle_math_005a1060();
float __cdecl session_midpoint_00493960(const void*);
std::int16_t __fastcall session_player_probe_00473330(void*,void*,const float*,void**);
// Caller-cleaned one pointer argument; both original exits RET.
void __cdecl session_helper_tick_child_0040b650(void* player);
extern const std::uint32_t session_tick_scalar_005b24e8;
extern const std::uint32_t session_tick_scalar_005b25f8;
extern const std::uint32_t session_tick_scalar_005b25fc;
extern const std::uint32_t session_tick_scalar_005b2618;
extern const std::uint32_t session_tick_scalar_005b261c;
extern const std::uint32_t session_tick_scalar_005b2674;
extern const std::uint32_t session_tick_scalar_005b2678;
extern const std::uint32_t session_tick_scalar_005b267c;
extern const std::uint32_t session_tick_scalar_005b2680;
extern const std::uint64_t session_tick_scalar_005b2688;
extern const std::uint32_t session_tick_scalar_005b2690;
extern const std::uint32_t session_tick_scalar_005b2694;
extern const std::uint32_t session_tick_tables_005cc378[12];
extern const std::uint32_t session_tick_tuning_005d0d50[126];
extern std::uint32_t session_tick_track_ranges_005e74ac[30];
}
