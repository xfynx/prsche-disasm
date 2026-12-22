// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_audio_device.hpp"
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b489c;
void* __cdecl audio_voice_stream_create_0059a3e0(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t* head,std::uint32_t node);
void __cdecl audio_mixer_initialize_output_0059a3d0(std::uint32_t object);
int __cdecl audio_voice_initialize_0059a080(void* block,void* descriptor,std::int32_t index);
std::int32_t __cdecl audio_voice_stream_init_00596f20(void* voice, const void* format);
}
