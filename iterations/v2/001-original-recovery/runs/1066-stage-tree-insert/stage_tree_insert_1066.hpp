// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl sim_stage_tree_grow_0043fae0(void* node, void** root, void** leftmost, void** rightmost);
void __cdecl heap_enter_005322b0(void*);
void __cdecl heap_leave_005322c0(void*);
extern void* heap_manager_005e4fe8;
void __fastcall sim_stage_tree_insert_0043fa80(void* self, void* unused_edx, void* node);
}
