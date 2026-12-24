// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
std::int32_t __cdecl audio_voice_stream_available_00599a30(void*, std::int32_t);
std::uint32_t __cdecl audio_stream_slot_total_005616b0(std::uint32_t);
std::int32_t __cdecl audio_voice_stream_consume_00599c20(void* stream, std::int32_t count, void* source, void* destination);
std::int32_t __cdecl audio_voice_process_00599fe0(void* voice, std::int32_t count, std::int32_t a3, std::int32_t a4);
}
