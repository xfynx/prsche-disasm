// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_object_list_005e8b34[10];
extern std::uint32_t startup_values_006581d8[0x3180/4];
extern std::uint32_t data_0065b2a8;
extern char startup_text_005cc318[8];
extern char startup_text_005cc308[8];
extern char startup_text_005cc2f8[8];
extern char startup_text_005cc2ec[8];
extern std::uint32_t startup_count_005e8bf8;
extern std::uint32_t startup_state_006573ec;
extern std::uint32_t startup_flag_005e8abc;
extern std::uint32_t startup_const_005b24a8;
extern std::uint32_t startup_const_005b25e4;
extern std::uint32_t startup_const_005b25e0;
extern std::uint32_t startup_state_005e6ab4[0x250/4];
extern std::uint32_t startup_table_005e67c0[0x54*9/4];
std::int32_t __cdecl formatter_entry_005a0fbf(char*,const char*,...);
void* __cdecl startup_create_004a54f0(std::uint32_t,const char*,std::uint32_t);
void __cdecl startup_bind_00407d30(void*);
void __cdecl child_004a55a0(void*);
unsigned int __cdecl tiny_pop_004a55d0(void*);
void __cdecl startup_read_004a55e0(void*,void*,unsigned int);
void __cdecl startup_record_0040aad0(void*,void*);
void __cdecl child_00407ef0();
}
