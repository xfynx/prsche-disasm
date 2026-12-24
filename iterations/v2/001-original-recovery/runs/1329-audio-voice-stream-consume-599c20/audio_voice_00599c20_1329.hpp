// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
std::int32_t __cdecl audio_voice_stream_read_00599f30(void* stream, std::int32_t* count, void** data);
std::int32_t __cdecl audio_voice_stream_decode_00599b00(std::int32_t value, float factor, std::uint8_t** byte_position, float* accumulator);
void __cdecl audio_voice_stream_publish_00599d10(void* stream, void** source, std::int32_t value);
std::int32_t __cdecl audio_voice_stream_consume_00599c20(void* stream, std::int32_t count, void* source, void* destination);
}
