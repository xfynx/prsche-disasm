// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern float startup_frame_zero_005b23f8;
extern std::uint32_t startup_frame_word_005e6654;
void __fastcall startup_frame_call_004036f0(void* self, void* unused_edx);
float __cdecl startup_frame_call_0040e920(void* a, void* b, void* c);
void __fastcall startup_frame_finish_0040cd70(void* self, void* unused_edx);
}
