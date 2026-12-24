// Owner declarations for Run1694 (boundary of 00465a60).
// Canonical porsche/ declarations reused (via headers):
//   005e99f4  porsche/application_main.hpp global_005e99f4 (uint32 scalar)
//   00628c70  porsche/startup_services.hpp startup_network_00628c70 (void*)
// Owned/provided callees reused from Run701/Run849/Run1011:
//   00465cf0  view_route_counter_00465cf0 (cdecl, one int32)
//   00463260  view_route_select_00463260 (cdecl, one int32)
//   004618b0  view_slot_camera_transform_004618b0 (cdecl, one int32)
//   005cf610  view_mode_camera_presets_005cf610[21] struct shape from
//             Run835/Run849/Run1011 (conflicts: Run1419/Run1441 flat
//             uint32/uint8 array declarations of the same 336-byte table)
// Cells with competing owners / new cells:
//   006280e0, 006280e4  entry_fe_flag_word_* (Run1011; conflicts:
//             Run1434 state_006280e0/e4)
//   006280e8, 006280ec, 006280f0, 006280f8, 006280fc, 00628100
//             frame_reset_word_* (Run1011/Run400/Run702/Run835; conflicts:
//             Run1434 state_006280e8..00628100, Run1567 uint32[0x400] arrays)
//   00627eb8, 00627ed8, 00627edc  new per-field arrays at the Run1527
//             StartupSlotEntry field addresses (scale_04, cached_24,
//             result_28); no standalone symbol prior owner found
//   00627f3c  record_00627f3c[512] (int16, Run1436; conflict Run1454
//             application_core_00627f3c uint16 scalar)
//   00627f3e  new int16 per-field array at record offset +2
//   00627f40  table_00627f40 (uint8, Run1434 declared [256]; the body's
//             0x10c record stride needs larger storage here)
//   00627f41  new uint8 per-field array
//   00627f43  data_00627f43 (uint8, Run1466; conflicts Run1452/Run1457
//             application_core_00627f43)
//   00627f46  new int16 per-field array
//   00627f48  view_slot_delta_00627f48 (uint16, Run1586/1587/1588 names;
//             conflicts scalar declarations of the same spelling)
//   005cf5bc  new read-only word table (4-byte stride indexed by signed
//             remainder 0..2)
//   00658294  new read-only word table (record stride 0x580 bytes; four
//             word entries at byte offsets 0,4,8,12 plus clamp word at 0)
// Unowned callees: none (all three direct callees are owned/provided).
#pragma once
#include <cstdint>
#include "porsche/application_main.hpp"
#include "porsche/startup_services.hpp"
namespace porsche {
struct ViewModeCameraPreset005cf610 {
    std::uint32_t vec_x_bits;
    std::uint32_t vec_y_bits;
    std::uint32_t vec_z_bits;
    std::uint32_t flags;
};
static_assert(sizeof(ViewModeCameraPreset005cf610) == 16u,
    "ViewModeCameraPreset005cf610 must be 16 bytes");
extern ViewModeCameraPreset005cf610 view_mode_camera_presets_005cf610[21];

extern std::uint32_t entry_fe_flag_word_006280e0;
extern std::uint32_t entry_fe_flag_word_006280e4;
extern std::uint32_t frame_reset_word_006280e8;
extern std::uint32_t frame_reset_word_006280ec;
extern std::uint32_t frame_reset_word_006280f0;
extern std::uint32_t frame_reset_word_006280f8;
extern std::uint32_t frame_reset_word_006280fc;
extern std::uint32_t frame_reset_word_00628100;

extern std::uint32_t data_00627eb8[];
extern std::uint32_t data_00627ed8[];
extern std::uint32_t data_00627edc[];
extern std::int16_t record_00627f3c[];
extern std::int16_t data_00627f3e[];
extern std::uint8_t table_00627f40[];
extern std::uint8_t data_00627f41[];
extern std::uint8_t data_00627f43[];
extern std::int16_t data_00627f46[];
extern std::uint16_t view_slot_delta_00627f48[];
extern std::uint16_t data_005cf5bc[];
extern std::uint16_t data_00658294[];

void __cdecl view_route_counter_00465cf0(std::int32_t index);
void __cdecl view_route_select_00463260(std::int32_t index);
void __cdecl view_slot_camera_transform_004618b0(std::int32_t index);
}
