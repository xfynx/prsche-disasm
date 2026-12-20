// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t shared_runtime_word_005deb1c;
extern std::uint32_t copy_flag_005deb18;
void __cdecl heap_fill_sse_005b0b00(void*, unsigned int, unsigned int);
void __cdecl heap_fill_mmx_005b0a40(void*, unsigned int, unsigned int);
void __cdecl heap_fill_scalar_005b0980(void*, unsigned int, unsigned int);
void __cdecl child_0053c290(void* destination, unsigned int value, unsigned int count);
}
