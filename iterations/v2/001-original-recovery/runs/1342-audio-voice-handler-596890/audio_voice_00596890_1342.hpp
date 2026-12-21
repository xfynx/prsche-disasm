// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b489c;
extern std::uint32_t audio_backend_channel_count_006b48dc;
extern std::uint16_t audio_backend_channel_offset_006b4a14;
extern std::uint32_t audio_backend_channel_table_006b4a00;
extern float audio_voice_level_scale_005c1788;
void __cdecl audio_backend_pan_copy_0058e290(std::int32_t,std::uint32_t);
void __cdecl audio_mixer_target_slot_00598700(std::uint32_t,std::uint32_t,const std::uint32_t*);
void __cdecl audio_voice_handler_00596890(void* object, std::uint32_t value, std::uint32_t unused);
}
