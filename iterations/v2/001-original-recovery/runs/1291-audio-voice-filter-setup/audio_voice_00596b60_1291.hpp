// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint16_t audio_voice_limit_006b48da;
extern float audio_voice_pitch_scale_005b26a8;
extern std::uint32_t audio_backend_channels_006b4a00;
void __cdecl audio_voice_filter_apply_005984d0(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
std::int32_t __cdecl audio_voice_filter_setup_00596b60(void* voice, const void* format);
}
