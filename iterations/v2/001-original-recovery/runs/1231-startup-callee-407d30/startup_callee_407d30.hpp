// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_selector_005cc1a4[0x1100/4];
extern std::uint32_t startup_clock_00657a24;
extern std::uint64_t startup_scale_005b25d8;
extern std::uint32_t startup_table_005e67c0[0x54*9/4];
extern std::uint32_t startup_state_005e6ab4[0x250/4];
unsigned int __cdecl tiny_pop_004a55d0(void* object);
void __cdecl child_00407d30(void* object);
}
