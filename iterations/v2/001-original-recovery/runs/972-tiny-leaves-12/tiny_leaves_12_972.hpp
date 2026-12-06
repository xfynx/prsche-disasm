// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
void __fastcall tiny_push_004bc460(void* self, void* unused_edx, unsigned int* slot);
void __fastcall tiny_store_indexed_004d1a00(void* self, void* unused_edx, unsigned int index, float value);
unsigned int __cdecl tiny_bswap_00595560(unsigned int value);
unsigned int __cdecl tiny_bswap2_00595930(unsigned int value);
void __fastcall tiny_copy_word_byte_00424060(void* self, void* unused_edx, const unsigned int* first, const unsigned char* second);
void __fastcall tiny_copy_two_words_00488ff0(void* self, void* unused_edx, const unsigned int* first, const unsigned int* second);
void __fastcall tiny_store_218_004d1760(void* self, void* unused_edx, unsigned int value);
void __fastcall tiny_store_224_004d1780(void* self, void* unused_edx, unsigned int value);

} // namespace porsche
