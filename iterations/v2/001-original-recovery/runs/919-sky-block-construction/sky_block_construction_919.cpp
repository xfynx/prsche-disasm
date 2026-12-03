// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#include "sky_block_construction_919.hpp"
#include <cstring>
namespace porsche {
using U = std::uint32_t;
using B = unsigned char;
template<class T> static T load(const void* p, U offset) {
    T value; std::memcpy(&value, static_cast<const B*>(p) + offset, sizeof value); return value;
}
template<class T> static void store(void* p, U offset, T value) {
    std::memcpy(static_cast<B*>(p) + offset, &value, sizeof value);
}
void* __fastcall sky_owned_block_construct_0045dd90(void* self, void*, void* first,
        void* second, void* alpha0, void* alpha1, U dimension) {
    store(self, 8, second);
    store(self, 0x20, dimension);
    const U square = dimension * dimension;
    const U bytes = square << 2;
    store(self, 4, first);
    store(self, 0x0c, alpha0);
    store(self, 0x10, alpha1);
    store(self, 0x1c, square);
    store(self, 0x14, application_allocate_array_0059eff0(bytes));
    store(self, 0x18, application_allocate_array_0059eff0(load<U>(self, 0x1c) << 2));
    const B* input = load<B*>(first, 8);
    B* output = load<B*>(self, 0x14);
    // REP MOVSD forward, including overlap. The original byte remainder is zero.
    for (U count = bytes >> 2; count; --count) {
        U word; std::memcpy(&word, input, 4); std::memcpy(output, &word, 4);
        input += 4; output += 4;
    }
    sky_block_create_0045e160(self, nullptr, 0);
    B* block = static_cast<B*>(startup_network_allocate_0059ef90(0x1930));
    if (block) {
        const U size = load<U>(self, 0x20);
        void* const map = load<void*>(self, 0x14);
        store<U>(block, 0x1908, 0);
        store<U>(block, 0x190c, 0);
        store<U>(block, 0x1910, 0);
        store(block, 0x1900, map);
        store(block, 0x1904, size);
        block[0x1918] = 0;
        store<U>(block, 0x191c, 0x50);
        store<U>(block, 0x1920, 0x3e99999a);
        store<U>(block, 0x1924, 255);
        store<U>(block, 0x1928, 5);
        for (U row = 0; row < 200; ++row) {
            float product, ratio;
            int x, y;
            __asm {
                call rand_unit_005561d0
                mov eax, block
                fimul dword ptr [eax+0x1924]
                fstp product
                call rand_unit_005561d0
                mov eax, block
                fimul dword ptr [eax+0x1910]
                fmul dword ptr [eax+0x1920]
                fcom sky_block_minimum_005b2580
                fnstsw ax
                test ah, 1
                jz denominator_ready
                fstp st(0)
                fld sky_block_minimum_005b2580
            denominator_ready:
                fld product
                fadd st(0), st(0)
                fdivrp st(1), st(0)
                fst ratio
                fcomp _DAT_005b24a8
                fnstsw ax
                test ah, 1
                jz ratio_ready
                mov ratio, 0x3f800000
            ratio_ready:
                fld product
                fistp x
                fld ratio
                fistp y
            }
            const U offset = row * 32;
            // Constructor's original order differs from the later updater.
            store<int>(block, offset + 12, y);
            store<U>(block, offset + 16, 255);
            store<U>(block, offset + 20, 255);
            store<U>(block, offset + 24, 255);
            store<U>(block, offset + 28, 255);
            store<int>(block, offset, x);
            store<U>(block, offset + 8, 0);
            store<U>(block, offset + 4, 0xffffffffu);
        }
    }
    store(self, 0, block); // Also original null-final-allocation branch.
    return self;
}
bool __fastcall sky_texture_opaque_0045e5e0(void* self, void*) {
    U square = load<U>(self, 4); square *= square;
    float limit;
    unsigned short status;
    __asm {
        fild square
        fstp limit
        fld rectangle_zero_005b23f8
        fcomp limit
        fnstsw status
    }
    U index = 0;
    if (status & 0x100) {
        const B* pixel = load<B*>(self, 8) + 3;
        do {
            if (*pixel != 255) return false;
            ++index; pixel += 4;
            __asm {
                fild index
                fcomp limit
                fnstsw status
            }
        } while (status & 0x100);
    }
    return true;
}
bool __fastcall sky_owned_block_opaque_0045e110(void* self, void*) {
    void* first = load<void*>(self, 4);
    if (first == load<void*>(self, 8)) return sky_texture_opaque_0045e5e0(first, nullptr);
    if (load<void*>(self, 0x0c)) return false;
    if (first && !sky_texture_opaque_0045e5e0(first, nullptr)) return false;
    if (load<void*>(self, 8)) {
        // Intentional original behavior: second presence, but first receiver again.
        if (!sky_texture_opaque_0045e5e0(load<void*>(self, 4), nullptr)) return false;
    }
    return true;
}
} // namespace porsche
