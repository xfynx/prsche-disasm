// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
unsigned int __fastcall tiny_nested_d4_005255c0(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_nested_d8_00525600(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_nested_dc_005256d0(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_nested_10c_00528fe0(void* self, void* unused_edx, unsigned int index);
unsigned int __fastcall tiny_triple_index_0052a000(void* self, void* unused_edx, unsigned int index);
void __fastcall tiny_copy_e_0052dee0(void* self, void* unused_edx, unsigned int* out);

} // namespace porsche
