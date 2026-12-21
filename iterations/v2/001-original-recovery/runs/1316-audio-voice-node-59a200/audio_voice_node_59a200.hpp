// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern float audio_voice_zero_005b23f8, audio_voice_pi_005c17f8, audio_voice_one_005b24a8, audio_voice_minus_two_005b2628;
extern double audio_voice_two_005b6948;
void __cdecl audio_voice_filter_0059a190(void* state, int count, float* source, float* dest);
int __cdecl audio_voice_node_0059a200(void* node, int count, float* source, float* dest);
}
