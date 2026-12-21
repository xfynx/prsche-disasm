// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint16_t audio_voice_limit_006b48da;
extern float audio_voice_selector_scale_005b23f0;
void __cdecl audio_voice_level_apply_005998e0(std::uint32_t,float);
void __cdecl audio_voice_handler_00596ac0(void* object, std::int32_t value);
}
