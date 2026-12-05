// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
void* __fastcall tiny_clear_004408b0(void* self, void* unused_edx);
unsigned int __fastcall tiny_lookup_a_00443660(void* self, void* unused_edx, unsigned int index);
void __fastcall tiny_lookup_b_00443690(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_tree_add_004e2b20(void* self, void* unused_edx, void* other);
unsigned int __cdecl tiny_slot_array_005240d0(unsigned int receiver, unsigned int index);
void __cdecl tiny_stack_pop_005a4b5d(void* context);

} // namespace porsche
