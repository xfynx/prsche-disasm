// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
unsigned int __cdecl tiny_pop_004a55d0(void* context);
unsigned int __cdecl tiny_branch_0040ac80(void* state);
void __fastcall tiny_pair_a_0040cb40(void* self, void* unused_edx, unsigned int value);
void __fastcall tiny_pair_b_004367c0(void* self, void* unused_edx, unsigned int a, unsigned int b);
void __fastcall tiny_pair_c_00436840(void* self, void* unused_edx, unsigned int a, unsigned int b);
void* __fastcall tiny_vptr_004377f0(void* self, void* unused_edx);
void __fastcall tiny_float_index_004380b0(void* self, void* unused_edx, unsigned int index);

} // namespace porsche
