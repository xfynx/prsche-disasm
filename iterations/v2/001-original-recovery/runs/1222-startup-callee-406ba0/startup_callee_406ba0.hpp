// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_state_005e6d08;
extern std::uint32_t startup_state_005e6d0c;
extern std::uint32_t startup_state_005e6d10;
extern std::uint32_t startup_value_005e6d14;
extern std::uint32_t startup_value_005e6d18;
extern std::uint32_t startup_block_005e6d1c[11];
extern std::uint32_t startup_block_005e6d48[11];
extern std::uint32_t startup_const_005b25b8;
unsigned int __cdecl tiny_pop_004a55d0(void*);
float __cdecl startup_float_004a53f0(std::int32_t);
void __cdecl child_00406ba0(void* object);
}
