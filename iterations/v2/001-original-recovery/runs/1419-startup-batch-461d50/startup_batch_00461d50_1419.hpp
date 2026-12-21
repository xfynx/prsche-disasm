// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t view_slot_table_00627e80[0x2000];
extern std::uint32_t view_mode_camera_presets_005cf610[84];
extern std::uint32_t frame_reset_word_00606a98;
extern std::uint32_t fe_loop_word_00606870;
extern std::uint32_t entry_fe_frame_word_00606ad4;
void __cdecl transform_vectors_00532a40(std::int32_t, float const*, void const*, float*);
void __cdecl vec3_add_batch_00532300(int, float const*, float const*, float*);
void __cdecl callee_004611c0(std::uint32_t);
void __cdecl startup_route_call_00461d50(unsigned int);
}
