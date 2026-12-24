// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
std::int32_t __cdecl audio_voice_stream_decode_00599b00(std::int32_t value, float factor, std::uint8_t** byte_position, float* accumulator);
std::int32_t __cdecl audio_voice_stream_available_00599a30(void* stream, std::int32_t count);
}
