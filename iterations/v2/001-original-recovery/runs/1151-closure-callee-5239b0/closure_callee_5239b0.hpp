// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall game_setup_object_init_raw_00403520(void* self, void* unused_edx, std::uint32_t bytes);
void __cdecl game_setup_resource_open_0059e440(const char* path, void* object);
void* __stdcall child_0056d760(const char* name);
void* __stdcall child_0056daa0(void* object);
void* __stdcall child_0056dac0(std::int32_t size);
int __stdcall child_0056d8c0(void* stream, void* destination, int count);
int __stdcall child_0056d890(void* block);
std::uint8_t __fastcall callee_00523980(void* self, void* unused_edx, void* a, void* b);
void __cdecl context_table_release_0059ecd0(void* block);
void __cdecl heap_enter_005322b0(void* lock);
void __cdecl heap_leave_005322c0(void* lock);
extern void* data_005e4fe8;
std::uint8_t __fastcall child_005239b0(void* self, void* unused_edx, void* arg);
}
