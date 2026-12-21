// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
int __cdecl formatter_entry_005a0fbf(char*,const char*,...);
void* __cdecl resource_open_quiet_0059d9b0(const char*,std::uint32_t);
struct SessionResetObject0040e3b0;
void __fastcall session_reset_children_0040e3b0(SessionResetObject0040e3b0* self,void* unused_edx,const void* payload);
extern std::uint32_t data_00657414;
extern std::uint32_t data_005e752c;
extern std::uint32_t data_0065b2f8;
extern std::uint32_t data_005e66b0;
void __cdecl child_00403040();
}
