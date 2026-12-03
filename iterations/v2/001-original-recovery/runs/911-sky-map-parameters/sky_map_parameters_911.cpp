// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run911: map constructor 118B and parameter-driven vertex grid 323B.
#include "sky_map_parameters_911.hpp"

#include <cstring>

namespace porsche {

const float sky_map_minus_half_005b2448 = -0.5f;

namespace {

using U = std::uint32_t;
using I = std::int32_t;
using B = unsigned char;

struct Extended {
    B bytes[10];
};

template <typename T>
T load_member(const void* object, unsigned offset) {
    T value;
    std::memcpy(&value, static_cast<const B*>(object) + offset, sizeof(value));
    return value;
}

void store_word(void* object, unsigned offset, U value) {
    std::memcpy(static_cast<B*>(object) + offset, &value, sizeof(value));
}

U divided_width(U width, I dimension) {
    U result;
    __asm {
        fild dimension
        fdivr width
        fstp result
    }
    return result;
}

void grid_spacing(U width, I dimension, U* step, U* row_position) {
    __asm {
        fild dimension
        fld width
        fdiv st(0), st(1)
        mov eax, step
        fst dword ptr [eax]
        fmul st(0), st(1)
        fmul sky_map_minus_half_005b2448
        mov eax, row_position
        fstp dword ptr [eax]
        fstp st(0)
    }
}

U row_start(I dimension, U step) {
    U result;
    __asm {
        fild dimension
        fmul step
        fmul render_surface_half_005b23f0
        fstp result
    }
    return result;
}

U square(U input) {
    U result;
    __asm {
        fld input
        fmul input
        fstp result
    }
    return result;
}

U add_step(U position, U step) {
    U result;
    __asm {
        fld position
        fadd step
        fstp result
    }
    return result;
}

U subtract_step(U position, U step) {
    U result;
    __asm {
        fld position
        fsub step
        fstp result
    }
    return result;
}

Extended canonical_cosine(U angle) {
    Extended result;
    __asm {
        push angle
        call math_fcos_tau_005327f0
        add esp, 4
        fstp tbyte ptr result
    }
    return result;
}

Extended canonical_sine(U angle) {
    Extended result;
    __asm {
        push angle
        call math_fsin_tau_005327e0
        add esp, 4
        fstp tbyte ptr result
    }
    return result;
}

U float_word(const Extended& input) {
    U result;
    __asm {
        mov eax, input
        fld tbyte ptr [eax]
        fstp result
    }
    return result;
}

void write_vertex(void* vertex, U x, U z, U z_squared, U curvature,
                  U elevation, U scale, U cosine, const Extended& sine) {
    // Keep the sine return extended, and retain every original binary32 store.
    __asm {
        mov eax, sine
        fld tbyte ptr [eax]
        fld cosine
        fmul x
        fld st(1)
        fmul z
        mov eax, vertex
        mov dword ptr [eax + 0xc], 0x3f800000
        faddp st(1), st(0)
        fmul scale
        fstp dword ptr [eax]
        fld x
        fmul x
        fadd z_squared
        fmul curvature
        fsubr elevation
        fmul scale
        fstp dword ptr [eax + 4]
        fld cosine
        fmul z
        fxch st(1)
        fmul x
        fsubp st(1), st(0)
        fmul scale
        fstp dword ptr [eax + 8]
    }
}

} // namespace

void* __fastcall sky_map_ctor_00460ec0(
    void* self, void* unused_edx, I dimension, U width,
    U curvature, U elevation, U angle, U scale) {
    (void)unused_edx;
    const U count = static_cast<U>(dimension) + 1u;
    store_word(self, 8, static_cast<U>(dimension));
    store_word(self, 0xc, count);
    store_word(self, 0x10, width);
    store_word(self, 0x14, curvature);
    store_word(self, 0x18, elevation);
    store_word(self, 0x20, angle);
    store_word(self, 0x24, scale);
    store_word(self, 0x1c, divided_width(width, dimension));
    const U vertices = count * count;
    store_word(self, 0, vertices);
    void* buffer = application_allocate_array_0059eff0(vertices << 4);
    store_word(self, 4, static_cast<U>(reinterpret_cast<std::uintptr_t>(buffer)));
    sky_map_parameters_00460f40(self, nullptr, width, curvature, elevation, angle, scale);
    return self;
}

void __fastcall sky_map_parameters_00460f40(
    void* self, void* unused_edx, U width, U curvature,
    U elevation, U angle, U scale) {
    (void)unused_edx;
    store_word(self, 0x10, width);
    store_word(self, 0x14, curvature);
    store_word(self, 0x18, elevation);
    store_word(self, 0x20, angle);
    store_word(self, 0x24, scale);
    U step;
    U z;
    grid_spacing(width, load_member<I>(self, 8), &step, &z);
    store_word(self, 0x1c, step);
    U vertex_index = 0;
    I row = 0;
    I count = load_member<I>(self, 0xc);
    while (row < count) {
        U x = row_start(load_member<I>(self, 8), load_member<U>(self, 0x1c));
        const U z_squared = square(z);
        I column = 0;
        while (column < count) {
            void* buffer = load_member<void*>(self, 4);
            void* vertex = static_cast<B*>(buffer) + (vertex_index << 4);
            const U cosine = float_word(canonical_cosine(angle));
            const Extended sine = canonical_sine(angle);
            write_vertex(vertex, x, z, z_squared, curvature, elevation, scale, cosine, sine);
            x = subtract_step(x, load_member<U>(self, 0x1c));
            ++vertex_index;
            ++column;
            count = load_member<I>(self, 0xc);
        }
        z = add_step(z, load_member<U>(self, 0x1c));
        ++row;
        count = load_member<I>(self, 0xc);
    }
}

} // namespace porsche
