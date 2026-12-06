// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
void __cdecl tiny_pow2_005a4ee0(void);
void __fastcall tiny_store_21c_004d17a0(void* self, void* unused_edx, unsigned int value);
void __fastcall tiny_store_220_004d17c0(void* self, void* unused_edx, unsigned int value);
unsigned int __cdecl tiny_compare_slots_004d67b0(unsigned int* first, unsigned int* second);
unsigned int __fastcall tiny_tree_sum_004e2b30(void* self, void* unused_edx, const unsigned int* extra);
void __cdecl tiny_conditional_word_00536d80(unsigned int* target, unsigned int selector, unsigned int value);
unsigned int __cdecl tiny_nan_check_005a4f68(unsigned int low, unsigned int high);
void __cdecl tiny_copy_if_nonnull_004282a0(unsigned int* out, const unsigned int* source);
void __fastcall tiny_store_two_004376b0(void* self, void* unused_edx, unsigned int first, unsigned int second);
void __fastcall tiny_copy9_out_0046bea0(void* self, void* unused_edx, unsigned int* out);

} // namespace porsche
