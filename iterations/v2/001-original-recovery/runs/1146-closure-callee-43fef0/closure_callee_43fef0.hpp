// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
void __cdecl heap_enter_005322b0(void*);
void __cdecl heap_leave_005322c0(void*);
void __cdecl application_context_new_head_0059eeb0(std::uint32_t kind, std::uint32_t slot);
extern void* data_005e4fe8;
void* __fastcall child_0043fef0(void* self, void* unused_edx);
}
