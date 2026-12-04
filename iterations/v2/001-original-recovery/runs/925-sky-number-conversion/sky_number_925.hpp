#pragma once
#include <cstdint>
namespace porsche {
// Original cdecl, five stack DWORDs, EAX=output; arguments 3..5 are unused.
void* __cdecl sky_text_parse_result_005a66b0(void* output, const char* text,
    std::uint32_t length, std::uint32_t unused0, std::uint32_t unused1);
// Original cdecl, one stack pointer; live ST0 from FLD m64, not a host parser.
double __cdecl sky_text_to_double_005a21b8(const char* text);
}
