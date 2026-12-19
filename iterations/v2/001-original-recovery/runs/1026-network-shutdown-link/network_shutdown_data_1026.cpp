// Data owners for Run1025. The three process globals are loader-zero; the
// 005b2088 slot is the KERNEL32 FreeLibrary IAT entry (stdcall, pops one
// argument), confirmed from the original import table.
#include "network_shutdown_1025.hpp"
#include <windows.h>
namespace porsche {
int network_handle_006acff8 = 0;
int network_host_006acff0 = 0;
int network_addr_006acff4 = 0;
int (__stdcall* ws_cleanup_005b2088)(int) = reinterpret_cast<int(__stdcall*)(int)>(&FreeLibrary);
}
