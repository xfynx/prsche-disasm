// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t session_ext_primary_count_005e8ae8;
extern std::uint32_t application_player_object_table_005e8b34[];
extern const float sky_effect_c_fifteen_005b243c;
extern const std::uint32_t session_tick_scalar_005b2680;
extern const float session_scale_005b2604;
extern const float startup_distance_005b4a48;
extern const float sky_select_three_005b2600;
extern float _DAT_005b24a8;
extern const float startup_ratio_005b4a44;
extern const float render_surface_half_005b23f0;
void __cdecl vec3_sub_batch_00532330(int,const float*,const float*,float*);
float __cdecl vec3_length_00532b20(const float*);
void __cdecl vec3_normalize_005328d0(const float*,float*);
float __cdecl vec3_dot_00532910(const float*,const float*);
void __cdecl symbol_0049d9b0(void* context);
}
