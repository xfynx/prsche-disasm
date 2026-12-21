// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t view_slot_table_00627e80[0x2000];
extern std::uint32_t frame_reset_word_00606a98;
extern std::uint32_t fe_loop_word_00606870;
extern std::uint32_t entry_fe_frame_word_00606ad4;
extern const float startup_blend_scale_005b3f50;
void __cdecl transform_vectors_00532a40(std::int32_t, float const*, void const*, float*);
std::uint8_t __cdecl view_slot_height_query_00461370(std::int32_t, float const*, float*);
void __cdecl startup_route_call_00461590(std::uint32_t);
}
