// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const double audio_ds_spatial_scale_005b6bd8;
void __cdecl audio_ds_spatial_vector_00597f80(std::uint32_t heading, std::uint32_t elevation, std::uint32_t* output);
void __cdecl audio_voice_handler_00596370(void* record, std::uint32_t heading, std::uint32_t elevation);
}
