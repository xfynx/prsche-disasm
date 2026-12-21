// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_audio_device.hpp"
#include "porsche/application_audio_lifecycle.hpp"
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b489c;
extern std::uint32_t audio_backend_voice_index_006b4a00;
extern float audio_voice_selector_scale_005b23f0;
extern float audio_voice_ratio_limit_005b24a8;
void __cdecl audio_release_filter_initialize_0059a170(std::uint32_t object);
void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t* head, std::uint32_t node);
void __cdecl audio_release_filter_set_0059a150(std::uint32_t object, std::uint32_t factor_bits);
void __cdecl audio_mixer_unlink_node_00596d10(std::uint32_t* head, std::uint32_t node);
void __cdecl audio_voice_handler_00596d80(void* voice, std::int32_t value);
}
