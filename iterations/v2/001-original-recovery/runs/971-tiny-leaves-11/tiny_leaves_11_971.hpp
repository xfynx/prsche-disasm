// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
void __fastcall tiny_copy16_00539d90(void* self, void* unused_edx, const void* source);
unsigned int __cdecl tiny_less_three_0055d730(void* state);
void* __stdcall tiny_type_2_00449370(unsigned int* out);
void* __stdcall tiny_type_a_0044a040(unsigned int* out);
void* __stdcall tiny_type_b_0044a060(unsigned int* out);
void* __stdcall tiny_type_c_0044a080(unsigned int* out);
void* __stdcall tiny_type_d_0044a0b0(unsigned int* out);
void* __stdcall tiny_type_e_0044a0e0(unsigned int* out);
void __fastcall tiny_copy9_0046bec0(void* self, void* unused_edx, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
void __fastcall tiny_store3_00483590(void* self, void* unused_edx, unsigned int a, unsigned int b);

} // namespace porsche
