// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_sequence_word_00606ac4;
extern std::uint32_t application_word_006573f8;
extern std::uint32_t application_word_00657404;
extern const float render_surface_half_005b23f0;
extern const float session_outer_threshold_005b23f4;
extern const float rectangle_zero_005b23f8;
extern float session_scale_005b24a8;
extern std::uint32_t session_reset_word_005e67b0;
extern float session_cell_00628fac;
extern float session_cell_00628fb0;
extern float session_cell_00628fb4;
extern unsigned char session_object_table_00658098[];
void __cdecl session_tick_call_0049dd20(void* frame);
}
