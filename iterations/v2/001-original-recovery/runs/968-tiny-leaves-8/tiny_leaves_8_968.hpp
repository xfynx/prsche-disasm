// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Small call-free, data-free leaves recovered together in this run.
double __cdecl tiny_round_005a737c(double value);
void __cdecl tiny_zero_fields_0040a990(void* state);
void __fastcall tiny_copy_f_00423e90(void* self, void* unused_edx, const void* source);
unsigned int __fastcall tiny_kind_check_0042a410(void* self, void* unused_edx);
unsigned int __fastcall tiny_triple_ptr_00443f10(void* self, void* unused_edx, unsigned int index);
void __fastcall tiny_copy_g_0044cc30(void* self, void* unused_edx, const void* source);

} // namespace porsche
