// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "slot_table_00627eb4.hpp"
namespace porsche {
extern std::int32_t frame_reset_word_00606a98;
extern std::int32_t fe_loop_word_00606870;
extern std::int32_t entry_fe_frame_word_00606ad4;
extern StartupSlotEntry startup_slot_table_00627eb4;
extern const float render_surface_half_005b23f0;
extern const float startup_slot_scale_005b3f70;
extern const float startup_slot_limit_005b3c9c;
extern const float rectangle_zero_005b23f8;
extern const std::uint64_t audio_resampler_scalar_005b2750;
extern const std::uint64_t startup_slot_floor_005b3f78;
extern const float _DAT_005b24a8;
extern const float session_outer_threshold_005b23f4;
void __cdecl startup_slot_update_00462b80(unsigned int, float);
}
