// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Original 0045ec40..0045ed37. The existing declaration is the Run924 child ABI.
#include "sky_vertex_924.hpp"
#include <cstring>

namespace porsche {
namespace {
using Byte = unsigned char;
using Word = std::uint32_t;

Word load_word(const Byte* address) {
    Word bits;
    std::memcpy(&bits, address, sizeof bits);
    return bits;
}

std::int32_t signed_word(Word bits) {
    std::int32_t value;
    std::memcpy(&value, &bits, sizeof value);
    return value;
}
}

void __fastcall sky_vertex_generate_0045ec40(void* self, void*) {
    auto* receiver = static_cast<Byte*>(self);
    const Word initial_layers = load_word(receiver + 0x20);
    if (signed_word(initial_layers) <= 0) return;

    const Byte* layer_output = receiver + 0x04;
    const Byte* layer_origin = receiver + 0x28;
    const Byte* layer_step = receiver + 0xf0;
    Word layer = 0;
    do {
        float base_x, base_y;
        __asm {
            mov eax, layer_origin
            fld dword ptr [eax + 0x18]
            fadd dword ptr [eax]
        }
        Word output = load_word(layer_output);
        const Word step_x = load_word(layer_step - 4);
        __asm {
            fstp base_x
            mov eax, layer_origin
            fld dword ptr [eax + 0x1c]
            fadd dword ptr [eax + 4]
        }
        const Word step_y = load_word(layer_step);
        Word width = load_word(receiver + 0x78);
        __asm fstp base_y

        if (signed_word(width) > 0) {
            Word row = 0;
            do {
                Word column = 0;
                if (signed_word(width) > 0) {
                    // The row product remains in ST0 across the entire inner loop.
                    __asm {
                        fild row
                        fmul dword ptr step_y
                    }
                    do {
                        __asm {
                            fild column
                            fmul dword ptr step_x
                        }
                        const Word x = load_word(receiver + 0x5c) + (width * row + column) * 8u;
                        __asm {
                            mov eax, x
                            fadd dword ptr [eax]
                            fadd base_x
                            mov eax, output
                            fstp dword ptr [eax]
                        }

                        // The x store may itself have overwritten either field.
                        const Word y_width = load_word(receiver + 0x78);
                        const Word y = load_word(receiver + 0x5c) + (y_width * row + column) * 8u + 4u;
                        ++column;
                        __asm {
                            fld st(0)
                            mov eax, y
                            fadd dword ptr [eax]
                            fadd base_y
                            mov eax, output
                            fstp dword ptr [eax + 4]
                        }
                        output += 8u;
                        width = load_word(receiver + 0x78);
                    } while (signed_word(column) < signed_word(width));
                    __asm fstp st(0)
                }
                width = load_word(receiver + 0x78);
                ++row;
            } while (signed_word(row) < signed_word(width));
        }

        layer_output += 4;
        layer_origin += 8;
        layer_step += 0x18;
        ++layer;
    } while (signed_word(layer) < signed_word(load_word(receiver + 0x20)));
}
}
