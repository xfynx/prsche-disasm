// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint16_t audio_voice_global_006b17e0;
extern const std::uint8_t audio_ds_spatial_interface_guid_005bfd00[16];
extern const std::uint8_t audio_property_interface_guid_005bfd40[16];
extern const float audio_voice_pitch_scale_005c178c;
void __cdecl audio_voice_handler_00596520();
void __cdecl audio_voice_handler_00596300(std::uint32_t channels);
void __cdecl audio_voice_handler_00596850(void* voice);
int __cdecl audio_voice_format_probe_00596640(void* voice, const void* format);
}
