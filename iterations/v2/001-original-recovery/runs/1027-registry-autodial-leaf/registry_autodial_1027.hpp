// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern long (__stdcall* reg_open_005b2008)(void*,const char*,std::uint32_t,std::uint32_t,void**);
extern long (__stdcall* reg_query_005b2014)(void*,const char*,std::uint32_t*,std::uint32_t*,unsigned char*,std::uint32_t*);
extern long (__stdcall* reg_set_005b2018)(void*,const char*,std::uint32_t,std::uint32_t,const unsigned char*,std::uint32_t);
extern long (__stdcall* reg_close_005b200c)(void*);
extern const char internet_settings_key_005c115c[];
extern const char enable_autodial_name_005c114c[];
int __cdecl registry_autodial_disable_005836a0();
}
