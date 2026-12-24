// Owner declarations for Run1789 (boundary of 00427660).
// Requested ?sink_00427660@porsche@@YAXXZ (void __cdecl()) matches the body:
// no stack arguments, plain ret; EAX ends holding the outer loop count though
// the requested return type is void.
// Existing owned cells reused (no canonical porsche/ header declares them):
//   005e8ae8  startup_object_count_005e8ae8 (std::int32_t; Run1688; conflict:
//             session_ext_primary_count_005e8ae8 in Run896 and
//             data_005e8ae8 in the corrected data pass)
//   005e8e2c  data_005e8e2c (std::uint32_t[64] symbol shape, entries are
//             record pointers in the fixture; Run1688; conflicts:
//             session_ext_primary_list_005e8e2c as void**, startup_object_
//             list_005e8e2c as uint32*, and pointer-shaped data_005e8e2c in
//             startup_data_corrected.cpp)
//   0060c9c8  data_0060c9c8 (std::uint32_t[64]; Run1688; conflict: pointer
//             shaped data_0060c9c8 in startup_data_corrected.cpp)
//   0065741c  data_0065741c (std::uint32_t exact dword; Run1568/Run1668;
//             conflicts: startup_0065741c in Run1645, global_0065741c
//             reference alias, and the canonical application_state_006573e8
//             arena covers offset 0x34)
//   005b2468  audio_coded_quarter_005b2468 (const std::uint32_t 0x3e800000
//             = 0.25f; Run552; conflicts: float-typed spellings,
//             constant_005b2468, data_005b2468, float_005b2468,
//             session_cell_005b2468)
//   005b23f0  audio_voice_selector_scale_005b23f0 (float 0.5f; Run1683/
//             Run1684/Run1774; conflicts: render_surface_half_005b23f0,
//             data_005b23f0, const_005b23f0, constant_005b23f0,
//             float_005b23f0, session_cell_005b23f0,
//             startup_const_005b23f0)
// New cells with no prior owner found (all lie inside the canonical
// application_state_006573e8 arena; bound as separate fixture cells):
//   006577d4  data_006577d4 (std::int32_t call counter; Run1774 spelling)
//   006576f8  data_006576f8 (std::uint32_t[64] per-outer accumulator)
//   006576d8  data_006576d8 (std::uint32_t[64] per-inner addend)
//   0065771c  data_0065771c (std::uint32_t[64] per-inner snapshot source)
//   00657740  data_00657740 (std::uint32_t[64] per-outer sum)
//   0065773c  data_0065773c (std::int32_t scaling input)
//   00657780  data_00657780 (std::uint32_t post index)
//   00657784  data_00657784 (std::uint32_t[64] post snapshot sink)
//   006577ac  data_006577ac (std::uint32_t[64] post value sink)
//   006577e8  data_006577e8 (std::uint32_t[64] per-outer delta sum)
// Owned callee reused from earlier packets:
//   005a0f98  audio_stream_ftol_005a0f98 (Run522; std::int64_t __cdecl(),
//             consumes live ST0)
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t startup_object_count_005e8ae8;
extern std::uint32_t data_005e8e2c[64];
extern std::uint32_t data_0060c9c8[64];
extern std::uint32_t data_0065741c;
extern const std::uint32_t audio_coded_quarter_005b2468;
extern float audio_voice_selector_scale_005b23f0;
extern std::int32_t data_006577d4;
extern std::uint32_t data_006576f8[64];
extern std::uint32_t data_006576d8[64];
extern std::uint32_t data_0065771c[64];
extern std::uint32_t data_00657740[64];
extern std::int32_t data_0065773c;
extern std::uint32_t data_00657780;
extern std::uint32_t data_00657784[64];
extern std::uint32_t data_006577ac[64];
extern std::uint32_t data_006577e8[64];

std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
