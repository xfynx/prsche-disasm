// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern float rectangle_zero_005b23f8;
extern float audio_coded_quarter_005b2468;
extern std::uint8_t view_slot_table_00627e80[0x2000];
extern float view_slot_cache_00628098[64];
float __cdecl vec3_distance_005323a0(const float*, const float*);
void __cdecl startup_slot_update_00462b80(std::uint32_t, float);
void __cdecl startup_route_call_00462e30(std::uint32_t);
}
