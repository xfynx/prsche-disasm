// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* heap_manager_005e4fe8;
extern std::uint32_t __cdecl application_release_0059f050(void* address);
extern void __cdecl heap_enter_005322b0(void* lock);
extern void __cdecl heap_leave_005322c0(void* lock);
extern void __cdecl child_0044d660();
void __fastcall pool_array_release_0044af80(void* self, void* unused_edx);
}
