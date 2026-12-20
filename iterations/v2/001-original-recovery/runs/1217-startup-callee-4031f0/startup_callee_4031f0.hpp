// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_branch_state[27];
extern std::uint32_t* data_00628bc0;
extern std::uint32_t data_00657430;
extern std::uint32_t data_0065b2e4;
void* __cdecl startup_allocate_0059ef90(std::uint32_t size);
int __cdecl startup_format_005a0fbf(void* destination,const char* format,std::uint32_t a,std::uint32_t b,std::uint32_t c);
void __cdecl callee_004031f0();
}
