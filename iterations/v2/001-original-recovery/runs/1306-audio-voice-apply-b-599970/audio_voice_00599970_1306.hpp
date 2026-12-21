// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_audio_device.hpp"
#include "porsche/application_audio_lifecycle.hpp"
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b17d0;
extern std::uint16_t audio_backend_voice_selector_006b48da;
void __cdecl audio_voice_node_init_0059a330(void* node);
void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t* head, std::uint32_t node);
void __cdecl audio_voice_node_apply_0059a2f0(void* node, std::int32_t value, std::uint32_t selector);
void __cdecl audio_mixer_unlink_node_00596d10(std::uint32_t* head, std::uint32_t node);
void __cdecl audio_voice_apply_b_00599970(std::int32_t index, std::int32_t value);
}
