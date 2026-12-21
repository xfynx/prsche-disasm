// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b17d0;
void __cdecl audio_mixer_refresh_gain_005980a0(std::uint32_t record);
void __cdecl audio_voice_slot_set_00599800(std::uint32_t slot_index, std::uint32_t value);
}
