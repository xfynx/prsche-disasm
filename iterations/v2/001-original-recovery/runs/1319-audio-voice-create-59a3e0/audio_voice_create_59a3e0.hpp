// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_audio_device.hpp"
namespace porsche {
extern std::uint32_t audio_voice_create_table_006b16bc[16];
extern std::uint32_t audio_voice_size_table_006b1704[16];
extern unsigned char audio_voice_format_index_006b49a3;
int __cdecl audio_voice_create_0059a3e0(void* owner, int code, int format, int duration, int a5, int a6, void** output);
}
