// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/formatter_text.hpp"
#include "porsche/formatter_parser.hpp"
#include "porsche/formatter_float_helpers.hpp"
#include "porsche/formatter_locale.hpp"
#include "porsche/formatter_lowio.hpp"
namespace porsche {
extern int (__stdcall* formatter_locale_to_wide_005b2178)(std::uint32_t,std::uint32_t,const char*,int,std::uint16_t*,int);
int __cdecl formatter_multibyte_core_005acd17(void* destination, const char* source, int count);
}
