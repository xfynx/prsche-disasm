// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* heap_manager_005e4fe8;
void* __cdecl application_context_member_storage_004211d0(std::uint32_t bytes, std::uint32_t mode);
void __cdecl context_table_release_0059ecd0(void* block);
void __cdecl heap_enter_005322b0(void*);
void __cdecl heap_leave_005322c0(void*);
void __fastcall callee_00441260(void* self, void* unused_edx, void* destination, void* source);
}
