// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern float mix_unit_005b24a8;
extern float mix_negative_unit_005b2624;
extern float mix_zero_005b23f8;
void __cdecl audio_voice_crossfade_00599e40(void* source, void* source_end, void* destination, std::int32_t length, std::int32_t count);
}
