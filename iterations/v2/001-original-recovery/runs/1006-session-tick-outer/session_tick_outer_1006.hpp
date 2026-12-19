// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "../1005-session-helper-tick/session_helper_tick_1005.hpp"
namespace porsche {
extern std::uint32_t& global_006573f8; // canonical application state arena
extern void* track_road_data_00628bc0; // Run664
extern const float rectangle_zero_005b23f8; // Run382
extern const float render_surface_half_005b23f0; // Run511
// Readonly PE scalars, no previous owner in current source/header closure.
extern const float session_outer_threshold_005b23f4;
extern const float session_outer_decay_005b24e0;
extern const float session_outer_damping_005b25f4;
extern const float session_outer_negative_pi_005b4a10;
extern const float session_outer_positive_pi_005b4a14;
// Canonical providers already in the game graph.
void __fastcall sector_track_step_00474060(void*,void*,const float*,std::uint8_t);
float __cdecl vec3_dot_00532910(const float*,const float*);
void __cdecl vec3_scale_batch_00532360(int,const float*,float,float*);
// Unrecovered typed production boundaries, never substituted in the game.
void __cdecl session_player_prepare_00417190(void*);
void __fastcall sector_track_relocate_00474440(void*,void*,const float*);
void __cdecl session_player_refresh_00499520(void*);
void __cdecl session_player_tick_regular_0049f160(void*);
// Nonstandard original x87 ABI: ST0 input and ST0 output, no stack operands.
void __cdecl session_angle_transform_005a2a10();
}
