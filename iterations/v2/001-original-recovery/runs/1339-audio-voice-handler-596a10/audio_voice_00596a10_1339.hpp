// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl audio_voice_slot_set_00599800(std::uint32_t slot_index, std::uint32_t value);
extern float audio_voice_level_scale_005c1788;
void __cdecl audio_voice_handler_00596a10(void* object, int value);
}
