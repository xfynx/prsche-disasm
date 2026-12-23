// Owner declarations for Run1659 (boundary of 004ab4e0).
// Reused canonical owners:
//   004af900  porsche::frame_services_boundary_004af900 (porsche/frame_services.hpp)
//   004ad510  porsche::frame_services_boundary_004ad510 (same header, cdecl)
//   00566340  porsche::frame_services_boundary_00566340 (same header, cdecl)
// Finer-grained cells whose canonical storage is a larger owner:
//   00656180  canonical storage is frame_services_records_00656180
//     (std::array<std::uint32_t,146>). Inline asm rejects a class-type symbol
//     (tested: C2613 in <array>), so it is bound as a plain std::uint32_t[146]
//     alias of the same bytes.
//   006563c8  is the end of that table (00656180 + 0x248 = 584).
//   005d1744..005d1750  canonical storage is frame_services_words_005d1740[5];
//     bound here as exact 4-byte cells (indices 1..4) for direct addressing.
//   00657c94, 00657ca4..00657cb0  canonical storage is the
//     application_state_006573e8 arena (porsche/application_state.hpp); bound
//     here as exact 4-byte cells.
//   00656840  canonical name sim_audio_byte_00656840 (Run981); bound as a byte.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00656180[146];
extern std::uint32_t data_005d1744;
extern std::uint32_t data_005d1748;
extern std::uint32_t data_005d174c;
extern std::uint32_t data_005d1750;
extern std::uint32_t data_00657c94;
extern std::uint32_t data_00657ca4;
extern std::uint32_t data_00657ca8;
extern std::uint32_t data_00657cac;
extern std::uint32_t data_00657cb0;
extern std::uint8_t sim_audio_byte_00656840;
}
