// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0065b2a8;
extern char startup_text_005cc364[8];
extern std::uint32_t startup_const_005b23f0;
extern std::uint32_t startup_const_005b242c;
extern std::uint32_t startup_const_005b2644;
extern std::uint32_t startup_const_005b24a8;
extern std::uint32_t startup_table_005e6d88[25];
extern std::uint32_t startup_state_006573ec;
extern std::uint32_t startup_count_005e8bf8;
extern std::uint32_t startup_owner_005e8bd4;
extern std::uint32_t startup_index_006573f4;
extern std::uint32_t startup_result_00657410;
extern std::uint32_t startup_flag_005cc358;
extern std::uint32_t startup_const_005b2404;
extern std::uint32_t startup_const_005b2640;
extern std::uint32_t startup_block_005e6e00[4];
extern std::uint32_t startup_block_005e6e10[4];
extern std::uint32_t startup_block_005e6e20[4];
extern std::uint32_t startup_buffer_005e6e30;
void* __cdecl allocate_00531ca0(const char*,std::int32_t,std::uint32_t);
int __cdecl formatter_entry_005a0fbf(char*,const char*,...);
void* __cdecl child_004a54f0(const char*,void*,std::uint32_t);
unsigned int __cdecl tiny_pop_004a55d0(void*);
float __cdecl startup_float_004a53f0(std::int32_t);
void __cdecl startup_read_004a55e0(void*,void*,unsigned int);
void __cdecl startup_release_004a55a0(void*);
void __cdecl child_0040ace0();
}
