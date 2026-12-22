// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b17d0;
extern std::uint32_t audio_voice_create_table_006b16bc[16];
extern std::uint32_t audio_voice_size_table_006b1704[16];
extern unsigned char audio_voice_format_index_006b49a3;
std::uint32_t __cdecl application_audio_backend_allocate_0058aae0(std::uint32_t);
void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t*, std::uint32_t);
int __cdecl audio_voice_initialize_0059a080(void*, void*, int);
void __cdecl audio_voice_filter_apply_005984d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
}
