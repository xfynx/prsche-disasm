// Owner declarations for Run1654. The two BSS cells at 00628c60/00628c64 are
// owned canonically by porsche/network_cleanup.hpp; the heap manager cell at
// 005e4fe8 has several spellings (recorded in README). Callee 0055d7a0 has no
// owner anywhere in the tree.
#pragma once
#include <cstdint>
namespace porsche {
extern void* network_cleanup_list_00628c60;
extern void* network_cleanup_lock_cell_00628c64;
extern void* heap_manager_005e4fe8;
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t bytes);
void* __cdecl heap_lock_create_005321f0();
void __cdecl heap_enter_005322b0(void* lock);
void __cdecl heap_leave_005322c0(void* lock);
void __cdecl application_context_new_head_0059eeb0(std::uint32_t kind, std::uint32_t slot);
unsigned int __cdecl callee_0055d7a0();
}
