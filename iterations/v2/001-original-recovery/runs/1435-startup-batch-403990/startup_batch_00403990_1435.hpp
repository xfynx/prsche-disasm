// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include "porsche/application_state.hpp"
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_sequence_word_00606ac4;
extern float constant_005b2470;
extern float constant_005b23f8;
extern std::uint32_t flag_005e7544;
extern std::int32_t value_005e753c;
extern double constant_005b24c0;
extern float constant_005b2404;
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t application_player_object_table_005e8b34[9];
float __cdecl session_extension_call_0040af60(std::int32_t);
void __fastcall session_extension_ab_reset_00403990(void* self, void* unused_edx);
}
