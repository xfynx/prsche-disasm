// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
unsigned int __fastcall tiny_indexed_lookup_00478670(void* self, void* unused_edx, int index);
std::uint8_t __fastcall tiny_size_check_004d63a0(void* self, void* unused_edx);
void __fastcall tiny_store_pair_004e0dc0(void* self, void* unused_edx, unsigned int first, unsigned int second);
unsigned int __fastcall tiny_tree_sum2_004e2b70(void* self, void* unused_edx, const unsigned int* extra);
void* __fastcall tiny_init_triple_004e39d0(void* self, void* unused_edx);
std::uint8_t __fastcall tiny_test_clear_00514a90(void* self, void* unused_edx);
unsigned int __cdecl tiny_digit_check_0052e5a0(const char* text);

} // namespace porsche
