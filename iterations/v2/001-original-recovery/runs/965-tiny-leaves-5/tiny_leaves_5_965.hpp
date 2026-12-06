// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
void __cdecl tiny_flags_rmw_00554e30(void* state);
unsigned int __cdecl tiny_equal_one_0055d750(void* state);
unsigned int __cdecl tiny_not_inc_0058df90(unsigned int a, unsigned int b);
void __fastcall tiny_store_flag_0041dd20(void* self, void* unused_edx, unsigned int value);
void __fastcall tiny_copy_a_004345d0(void* self, void* unused_edx, unsigned int* out);
void __fastcall tiny_copy_b_004367a0(void* self, void* unused_edx, unsigned int* out);
void __fastcall tiny_copy_c_004367e0(void* self, void* unused_edx, unsigned int* out);

} // namespace porsche
