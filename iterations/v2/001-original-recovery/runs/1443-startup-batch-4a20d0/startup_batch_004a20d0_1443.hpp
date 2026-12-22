// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
#include "porsche/application_state.hpp"
namespace porsche {
void __cdecl symbol_004a1c70(void*, void*, std::uint32_t);
void __cdecl symbol_004a1dc0(void*, void*, std::uint32_t);
double __cdecl math_fsin_tau_005327e0(float);
double __cdecl math_fcos_tau_005327f0(float);
float __cdecl math_angle_turns_00532860(float, float);
extern const float float_005b23f0;
extern const float float_005b23f8;
extern const float float_005b2400;
extern const float float_005b2448;
extern const float float_005b2468;
extern const float float_005b2480;
extern const float float_005b24a8;
extern const float float_005b24dc;
extern const float float_005b2580;
extern const float float_005b2640;
extern const float float_005b2644;
extern const float float_005b26a8;
extern const float float_005b26b0;
extern const float float_005b49b0;
extern const float float_005b4aa0;
extern const float float_005b4aa4;
extern float float_00628fb0;
void __cdecl session_tick_call_004a20d0(unsigned int, unsigned int, unsigned int);
}
