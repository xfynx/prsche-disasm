// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_backend_voice_table_006b489c;
std::uint32_t __cdecl audio_voice_level_00599fa0(std::uint32_t entry, std::uint32_t value);
void __cdecl audio_voice_handler_00596d50(void* voice, std::uint32_t value);
}
