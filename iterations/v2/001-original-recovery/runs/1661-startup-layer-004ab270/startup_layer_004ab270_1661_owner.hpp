// Owner declarations for Run1661 (boundary of 004ab270).
// Reused canonical owners:
//   004ae3c0  porsche::frame_services_boundary_004ae3c0  (porsche/frame_services.hpp)
//   00565cd0  porsche::frame_services_boundary_00565cd0  (same header)
//   00566380  porsche::audio_channel_is_inactive_00566380 (registry name; no header)
// Finer-grained cells whose canonical storage is a larger owner:
//   00656180  canonical frame_services_records_00656180 (std::array, not usable
//     in inline asm); bound as std::uint32_t[146]; 006563c8 is its end (+584).
//   005d1740..005d1750  canonical frame_services_words_005d1740[5]; bound as cells.
//   00657c94, 00657ca0..00657cb0  canonical application_state_006573e8 arena.
//   00656034  canonical sim_audio_word_00656034 (Run981).
//   00656868/00656869  owner conflict: application_audio_init.hpp declares plain
//     std::uint8_t objects while application_audio_lifecycle.hpp and
//     frame_services.hpp declare std::uint8_t& references. Bound as byte cells.
// ABI conflicts:
//   005366e0  headers declare several cdecl(std::uint32_t) spellings
//     (application_main.hpp, file_wait.hpp, splash_progress.hpp, window_create.hpp,
//     window_position.hpp, window_runtime.hpp), while the a1600 link requests
//     ?application_main_function_005366e0@porsche@@YIIPAX0@Z (__fastcall two
//     pointers). This body calls it cdecl with one stack word, so it is bound as
//     an unclaimed sink.
// 005663c0 has no owner anywhere in the tree.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00656180[146];
extern std::uint32_t data_005d1740;
extern std::uint32_t data_005d1744;
extern std::uint32_t data_005d1748;
extern std::uint32_t data_005d174c;
extern std::uint32_t data_005d1750;
extern std::uint32_t data_00657c94;
extern std::uint32_t data_00657ca0;
extern std::uint32_t data_00657ca4;
extern std::uint32_t data_00657ca8;
extern std::uint32_t data_00657cac;
extern std::uint32_t data_00657cb0;
extern std::int32_t sim_audio_word_00656034;
extern std::uint8_t data_00656868;
extern std::uint8_t data_00656869;
std::int32_t __cdecl audio_channel_is_inactive_00566380(std::int32_t handle);
std::uint32_t __cdecl sink_005366e0(std::uint32_t zero);
std::uint32_t __cdecl sink_005663c0(std::uint32_t zero);
void __cdecl boundary_004afd30();
std::int32_t __cdecl audio_channel_stop_00565d60(std::uint32_t handle);
}
