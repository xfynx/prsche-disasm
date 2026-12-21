// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b17d0;
extern unsigned char audio_voice_device_flag_006b48e5;
extern unsigned char audio_voice_format_index_006b49a3;
std::uint32_t __cdecl application_audio_backend_allocate_0058aae0(std::uint32_t);
void __cdecl audio_voice_stream_init_0059c080(std::uint32_t object,std::uint32_t format,std::uint32_t flags);
void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t* head,std::uint32_t node);
void __cdecl audio_voice_set_level_0059bdf0(std::uint32_t object,std::uint32_t level);
void __cdecl audio_voice_note_apply_00599830(std::int32_t slot_index, std::int32_t level);
}
