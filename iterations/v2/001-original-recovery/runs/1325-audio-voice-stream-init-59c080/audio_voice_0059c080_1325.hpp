// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
int __cdecl audio_voice_callback_0059be00(void* object, int a2, int* a3, int* a4, int a5);
void __cdecl audio_voice_callback_0059d350(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step);
void __cdecl audio_voice_callback_0059d140(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step);
void __cdecl audio_voice_callback_0059d040();
void __cdecl audio_voice_callback_0059cf70(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step);
void __cdecl audio_voice_callback_0059cd70();
int __cdecl audio_voice_callback_0059cc60(int count, float* source, float* dest, int* index, unsigned* position, unsigned index_step, unsigned position_step);
void __cdecl audio_voice_stream_init_0059c080(std::uint32_t object, std::uint32_t format, std::uint32_t flags);
}
