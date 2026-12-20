// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_tag_005d116c[4];
extern std::uint32_t startup_message_005d114c[4];
extern std::uint32_t startup_message_005d1134[4];
void* __cdecl allocate_00531ca0(const char*,std::int32_t,std::uint32_t);
void __cdecl file_diagnostic_00565340(const char*);
std::uint32_t __cdecl free_00531f90(void*);
void* __cdecl resource_open_quiet_0059d9b0(const char*,std::uint32_t);
void* __cdecl child_004a54f0(const char* name,void* data,std::uint32_t report);
}
