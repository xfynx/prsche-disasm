// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Original 005a21b8/87B and 005a66b0/127B. No new storage owners.
#include "sky_number_925.hpp"
#include "porsche/formatter_float_parse.hpp"
#include "porsche/formatter_parser.hpp"
#include "porsche/formatter_runtime.hpp"
#include <cstring>
namespace porsche {
void* __cdecl sky_text_parse_result_005a66b0(void* output, const char* text,
    std::uint32_t, std::uint32_t, std::uint32_t) {
    FormatterFloatWords12 words;
    const char* end;
    std::uint64_t number;
    const int parsed = formatter_float_parse_words_005ac716(&words, &end, text, 0, 0, 0, 0);
    std::uint32_t flags = 0;
    if (parsed & 4) {
        flags = 0x200;
        number = 0;
    } else {
        const int packed = formatter_float_pack64_005abc73(&words, &number);
        if ((parsed & 2) || packed == 1) flags = 0x80;
        if ((parsed & 1) || packed == 2) flags |= 0x100;
    }
    const std::uint32_t consumed = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(text));
    // FLD precedes the flags store; FSTP precedes the consumed-length store.
    // Preserve original m64 load/store exceptions instead of a memcpy substitute.
    __asm fld qword ptr number
    std::memcpy(output, &flags, 4);
    __asm {
        mov eax, output
        fstp qword ptr [eax+16]
    }
    std::memcpy(static_cast<unsigned char*>(output) + 4, &consumed, 4);
    // Output bytes +8..15 are deliberately untouched.
    return output;
}
namespace {
__declspec(noinline) void* __cdecl prepare_number(const char* text, void* scratch) {
    for (;;) {
        const unsigned int c = static_cast<unsigned char>(*text);
        const int space = formatter_float_character_width_005e54dc > 1
            ? formatter_float_classify_005a2eae(c, 8)
            : formatter_ctype_table_005e52d0[c * 2u] & 8;
        if (!space) break;
        ++text;
    }
    return sky_text_parse_result_005a66b0(scratch, text, formatter_strlen_005a6730(text), 0, 0);
}
}
// The original caller consumes live ST0. Keep the final FLD m64 exact under
// every current PC/RC, without a compiler-generated floating return spill.
__declspec(naked) double __cdecl sky_text_to_double_005a21b8(const char*) {
    __asm {
        sub esp, 24
        mov eax, esp
        push eax
        push dword ptr [esp+32]
        call prepare_number
        add esp, 8
        fld qword ptr [eax+16]
        add esp, 24
        ret
    }
}
}
