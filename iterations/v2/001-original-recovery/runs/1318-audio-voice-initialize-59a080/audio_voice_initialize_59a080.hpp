// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
std::int32_t __cdecl audio_pcm_channel_owner_00589710(std::uint32_t channel);
int __cdecl audio_pcm_stream_find_0059c130(int owner);
int __cdecl audio_voice_process_00599fe0(void* voice, int count, int a3, int a4);
int __cdecl audio_voice_initialize_0059a080(void* object, void* descriptor, int index);
}
