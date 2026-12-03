// Original 00460d70..00460ea7, 312B. No new storage owners.
#include "sky_grid_921.hpp"
#include <cstring>
namespace porsche {
namespace {
using U = std::uint32_t;
using I = std::int32_t;
using B = unsigned char;
void store(void* self, U offset, U value) {
    std::memcpy(static_cast<B*>(self) + offset, &value, 4);
}
}
void* __fastcall sky_grid_construct_00460d70(void* self, void*, I dimension,
    I tile, U mode) {
    const U width = static_cast<U>(dimension);
    store(self, 8, width);
    store(self, 12, width + 1u);
    const U bytes = width * width * 4u;
    store(self, 0, bytes);
    B* output = static_cast<B*>(application_allocate_array_0059eff0(bytes));
    store(self, 4, static_cast<U>(reinterpret_cast<std::uintptr_t>(output)));
    // Original branches before IDIV: mode1 accepts even a zero divisor.
    if (mode == 1u) return self;
    const I groups = dimension / tile;
    if (groups <= 0) return self;
    U first_row = 0;
    for (I outer = 0; outer < groups; ++outer) {
        U first_column = 0;
        for (I inner = 0; inner < groups; ++inner) {
            if (tile > 0) {
                U row = first_row;
                for (I line = 0; line < tile; ++line, ++row) {
                    // IMUL AL,DL: only the low byte of each product is consumed.
                    const B upper = static_cast<B>(row * (width + 1u));
                    const B lower = static_cast<B>((row + 1u) * (width + 1u));
                    U column = first_column;
                    for (I cell = 0; cell < tile; ++cell, ++column) {
                        output[0] = static_cast<B>(column + upper);
                        output[1] = static_cast<B>(column + upper + 1u);
                        output[2] = static_cast<B>(column + lower + 1u);
                        output[3] = static_cast<B>(column + lower);
                        output += 4;
                    }
                }
            }
            first_column += static_cast<U>(tile);
        }
        first_row += static_cast<U>(tile);
    }
    return self;
}
}
