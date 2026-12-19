// Data owners for Run1027. The four 005b20xx slots are the ADVAPI32 registry
// IAT entries identified from the original import table; the two strings are
// the readonly literals at 005c115c / 005c114c.
#include "registry_autodial_1027.hpp"
#include <windows.h>
#pragma comment(lib, "advapi32.lib")
namespace porsche {
const char internet_settings_key_005c115c[] = "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings";
const char enable_autodial_name_005c114c[] = "EnableAutodial";
long (__stdcall* reg_open_005b2008)(void*, const char*, std::uint32_t, std::uint32_t, void**) =
    reinterpret_cast<long(__stdcall*)(void*, const char*, std::uint32_t, std::uint32_t, void**)>(&RegOpenKeyExA);
long (__stdcall* reg_query_005b2014)(void*, const char*, std::uint32_t*, std::uint32_t*, unsigned char*, std::uint32_t*) =
    reinterpret_cast<long(__stdcall*)(void*, const char*, std::uint32_t*, std::uint32_t*, unsigned char*, std::uint32_t*)>(&RegQueryValueExA);
long (__stdcall* reg_set_005b2018)(void*, const char*, std::uint32_t, std::uint32_t, const unsigned char*, std::uint32_t) =
    reinterpret_cast<long(__stdcall*)(void*, const char*, std::uint32_t, std::uint32_t, const unsigned char*, std::uint32_t)>(&RegSetValueExA);
long (__stdcall* reg_close_005b200c)(void*) =
    reinterpret_cast<long(__stdcall*)(void*)>(&RegCloseKey);
}
