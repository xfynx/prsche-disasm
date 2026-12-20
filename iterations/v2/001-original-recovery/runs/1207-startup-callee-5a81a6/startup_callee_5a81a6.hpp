// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/formatter_float_helpers.hpp"
#include "porsche/formatter_text.hpp"
#include "porsche/formatter_crt_runtime.hpp"
#include "porsche/formatter_parser.hpp"
namespace porsche {
int __cdecl formatter_stream_getc_005a8c02(void* stream);
int __cdecl formatter_stream_ungetc_005a8c1c(int character,void* stream);
int __cdecl formatter_stream_skip_005a8c33(int* count,void* stream);
int __cdecl formatter_multibyte_005accba(void* destination,const char* source,int count);
std::uint64_t formatter_shift_left_005acde0();
std::uint64_t __stdcall formatter_unsigned_multiply_005a6c90(std::uint64_t,std::uint64_t);
int __cdecl formatter_digit_value_005a8bcb(int character);
extern char formatter_scan_set_s_005e5ebc[];
extern char formatter_scan_set_c_005e5ec4[];
int __cdecl child_005a81a6(void* stream, const char* format, void* arguments);
}
