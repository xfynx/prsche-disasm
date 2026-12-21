// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl audio_mixer_target_slot_00598700(std::uint32_t index, std::uint32_t gain_bits, const std::uint32_t* factors);
extern float audio_voice_level_scale_005c1788;
extern std::uint32_t audio_backend_voice_table_006b489c;
void __cdecl audio_voice_handler_005969c0(void* object, int value);
}
