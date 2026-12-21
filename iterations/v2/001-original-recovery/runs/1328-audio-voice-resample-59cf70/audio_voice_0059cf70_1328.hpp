// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
struct resample_state_005e3b80_t { std::uint32_t low;
std::uint32_t high;
float scale;
};
extern resample_state_005e3b80_t resample_state_005e3b80;
void __cdecl audio_voice_callback_0059cf70(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step);
}
