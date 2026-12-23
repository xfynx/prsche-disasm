// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/startup_service_516950.hpp"
namespace porsche {
extern std::uint32_t session_random_multiplier_005d102c;
extern std::uint32_t session_random_state_005d1028;
extern void* track_road_data_00628bc0;
extern std::uint32_t data_005e8ab8;
extern std::uint32_t data_005e8b10[];
extern std::uint32_t session_random_product_00655a0c;
extern float rectangle_zero_005b23f8;
extern float session_cell_005b2408;
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t frame_reset_order_table_005e8b88[9];
extern float audio_coded_quarter_005b2468;
extern float threshold_005b25cc;
extern std::uint32_t flag_005e7544;
extern std::uint32_t global_00657430;
int __fastcall track_segment_advance_004817d0(void* self, void* unused_edx, void* a, void* b, void* c);
float __cdecl startup_403e40_call_0040e6e0(std::uint32_t a, std::uint32_t b);
void __cdecl callee_00407290(void* arg);
}
