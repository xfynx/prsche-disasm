// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
unsigned int __fastcall tiny_masked_00450960(void* self, void* unused_edx);
void __fastcall tiny_stride8_copy_00489810(void* self, void* unused_edx, unsigned int* out, unsigned int index);
unsigned int __fastcall tiny_triple_nested_004bbb40(void* self, void* unused_edx, unsigned int index);
unsigned int __cdecl tiny_strlen_004d55c0(const char* text);
void __fastcall tiny_indirect_store_004d6240(void* self, void* unused_edx, unsigned int value);
unsigned int __cdecl tiny_pack_rgb_004d8830(unsigned int rgb, unsigned int alpha);

} // namespace porsche
