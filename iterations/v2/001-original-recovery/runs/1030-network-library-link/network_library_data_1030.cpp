// Data owners for Run1029. The 005b2050/005b205c slots are KERNEL32
// LoadLibraryA/GetProcAddress (identified from the original import table);
// the three strings are the RAS literals at 005c11c8 / 005c11b4 / 005c119c.
#include "network_library_init_1029.hpp"
#include <windows.h>
namespace porsche {
const char ras_library_name_005c11c8[] = "rasapi32.dll";
const char ras_enum_name_005c11b4[] = "RasEnumConnectionsA";
const char ras_projection_name_005c119c[] = "RasGetProjectionInfoA";
void* (__stdcall* load_library_005b2050)(const char*) =
    reinterpret_cast<void*(__stdcall*)(const char*)>(&LoadLibraryA);
int (__stdcall* get_proc_address_005b205c)(void*, const char*) =
    reinterpret_cast<int(__stdcall*)(void*, const char*)>(&GetProcAddress);
}
