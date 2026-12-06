// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
unsigned int __fastcall tiny_flag_value_004423d0(void* self, void* unused_edx);
void __fastcall tiny_store_pair_0044c3a0(void* self, void* unused_edx, unsigned int a, unsigned int b);
void* __fastcall tiny_vptr2_00474ac0(void* self, void* unused_edx, unsigned int value);
unsigned int __fastcall tiny_index_check_004d19e0(void* self, void* unused_edx, unsigned int index);
void __fastcall tiny_copy_d_004e7060(void* self, void* unused_edx, unsigned int* out);
unsigned int __fastcall tiny_nested_index_00523270(void* self, void* unused_edx, unsigned int index);

} // namespace porsche
