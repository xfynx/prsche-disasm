// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include "porsche/application_state.hpp"
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_branch_state[27];
extern std::uint32_t* data_00628bc0;
extern std::uint32_t data_0065b2e4;
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t size);
int __cdecl formatter_entry_005a0fbf(char* destination,const char* format,...);
void __cdecl callee_004031f0();
}
