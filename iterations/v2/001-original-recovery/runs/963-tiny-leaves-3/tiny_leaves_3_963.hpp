// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
void __fastcall tiny_float_scale_00438190(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_byte_scale_004381f0(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_pointer_scale_00438210(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_bit_2_004c7b70(void* self, void* unused_edx);
unsigned int __fastcall tiny_bit_4_004c7c90(void* self, void* unused_edx);
unsigned int __fastcall tiny_bit_8_004c7d50(void* self, void* unused_edx);

} // namespace porsche
