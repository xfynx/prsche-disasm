// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sector_track_step_00474060(void* self, void* unused_edx, const float* pos, std::uint8_t reuse_cached);
extern void* track_road_data_00628bc0;
extern int data_00658080;
extern int data_0065807c;
extern void* application_player_object_table_005e8b34[];
extern void* application_player_table_005e8c24[];
int __cdecl callee_0040f480(void* object, unsigned int index);
}
