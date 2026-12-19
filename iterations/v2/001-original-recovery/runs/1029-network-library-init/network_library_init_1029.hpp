// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern int network_module_006acff8;
extern int network_enum_proc_006acff0;
extern int network_projection_proc_006acff4;
extern void* (__stdcall* load_library_005b2050)(const char*);
extern int (__stdcall* get_proc_address_005b205c)(void*,const char*);
extern const char ras_library_name_005c11c8[];
extern const char ras_enum_name_005c11b4[];
extern const char ras_projection_name_005c119c[];
int __cdecl network_library_init_00583920();
}
