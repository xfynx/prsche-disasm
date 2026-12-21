// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b17d0;
extern float audio_voice_one_005b24a8;
std::uint32_t __cdecl application_audio_backend_allocate_0058aae0(std::uint32_t);
void __cdecl audio_release_filter_initialize_0059a170(std::uint32_t);
void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t*,std::uint32_t);
void __cdecl audio_release_filter_set_0059a150(std::uint32_t,std::uint32_t);
void __cdecl audio_mixer_unlink_node_00596d10(std::uint32_t*,std::uint32_t);
void __cdecl application_audio_backend_release_0058ac30(std::uint32_t);
void __cdecl audio_voice_level_apply_005998e0(std::uint32_t slot_index, float factor);
}
