// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
void __cdecl tiny_clear_fields_004f9720(void* state);
unsigned int __fastcall tiny_swap_00528cb0(void* self, void* unused_edx, unsigned int value);
unsigned int __cdecl tiny_bit_count_00557400(unsigned int value);
unsigned int __cdecl tiny_bit_count2_00589280(unsigned int value);
void __cdecl tiny_init_fields_005a5449(void* state);
void __fastcall tiny_store_byte_00443670(void* self, void* unused_edx, unsigned int index, unsigned int value);
void __fastcall tiny_store_float_004436a0(void* self, void* unused_edx, unsigned int index, float value);
void __fastcall tiny_store_pair_0048c640(void* self, void* unused_edx, unsigned int value);

} // namespace porsche
