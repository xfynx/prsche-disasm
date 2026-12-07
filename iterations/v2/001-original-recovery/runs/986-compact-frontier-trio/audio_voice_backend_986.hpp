// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run986: 005897c0..005898aa (235B) audio_voice_backend_start_005897c0.
#pragma once

#include <cstdint>

#include "porsche/application_audio_device.hpp"

namespace porsche {

// Existing canonical Run983 audio state owners (declared only, never redefined).
//   audio_stop_435.cpp: audio_backend_voice_table_006b489c
//   audio_backend_434.cpp: audio_backend_channels_006b4a00
//   application_audio_device.cpp: application_audio_device_state_006b48c0
//     (006b48dc = offset 0x1c, 006b4a14 = offset 0x154)
extern std::uint32_t audio_backend_voice_table_006b489c;
extern std::uint32_t& audio_backend_channels_006b4a00;

// Unrecovered backend setup callee (00589fe0..0058a4ac, 1,229B): typed boundary.
std::int32_t __cdecl audio_backend_voice_setup_00589fe0(
    std::uint32_t voice_slot,
    std::uint32_t candidate,
    std::uint32_t mapped_mode,
    std::int32_t neg1_a,
    std::int32_t neg1_b,
    std::uint32_t descriptor_12,
    std::uint32_t descriptor_14,
    const std::uint32_t* channel_words,
    std::uint32_t* aux_words,
    const void* params_14,
    std::uint32_t zero_arg);

// Recovered original 005897c0..005898aa (235B).
int __cdecl audio_voice_backend_start_005897c0(
    unsigned int stream_slot,
    unsigned int voice_slot,
    unsigned int candidate,
    unsigned int descriptor_0e,
    unsigned int descriptor_12,
    unsigned int descriptor_14,
    const void* header,
    const void* params_0c,
    const void* params_14);

} // namespace porsche
