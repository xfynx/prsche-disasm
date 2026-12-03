// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#include "sky_view_915.hpp"
#include "sky_map_parameters_911.hpp"
#include "rectangle.hpp"
#include "audio_coded_kernel_552.hpp"

#include <cstring>

namespace porsche {

const std::uint32_t sky_view_minimum_005b3e80 = 0x3dd55555;
const std::uint32_t sky_view_scale_005b3e84 = 0x3b360b61;

namespace {

using U = std::uint32_t;
using B = unsigned char;

struct Extended {
    B bytes[10];
};

U word(const void* pointer, unsigned offset) {
    U value;
    std::memcpy(&value, static_cast<const B*>(pointer) + offset, 4);
    return value;
}

void set(void* pointer, unsigned offset, U value) {
    std::memcpy(static_cast<B*>(pointer) + offset, &value, 4);
}

void point(U input, Extended* result) {
    __asm {
        mov eax, result
        fld input
        fstp tbyte ptr [eax]
    }
}

void midpoint(U left, U right, Extended* result) {
    // The original never rounds the midpoint to binary32 before either dot.
    __asm {
        mov eax, result
        fld right
        fadd left
        fmul render_surface_half_005b23f0
        fstp tbyte ptr [eax]
    }
}

bool negative_or_unordered(const Extended& x, const Extended& z, U a, U b) {
    unsigned short flags;
    const void* px = &x;
    const void* pz = &z;
    __asm {
        mov eax, pz
        fld tbyte ptr [eax]
        fmul b
        mov eax, px
        fld tbyte ptr [eax]
        fmul a
        faddp st(1), st(0)
        fcomp rectangle_zero_005b23f8
        fnstsw flags
    }
    // TEST AH,1 consumes C0: unordered has the same branch as less-than.
    return (flags & 0x100) != 0;
}

} // namespace

void __fastcall sky_level_reset_view_0045aaf0(void* self, void*) {
    const B* display = reinterpret_cast<const B*>(render_display_00628130);
    const B* camera = reinterpret_cast<const B*>(word(display, 0x10));
    const U input = word(camera, 0x130);
    U angle;
    U sine;
    Extended cosine;
    unsigned short flags;

    __asm {
        fld input
        fmul dword ptr [sky_view_scale_005b3e84]
        fcom dword ptr [sky_view_minimum_005b3e80]
        fnstsw flags
        test flags, 100h
        jz keep_angle
        fstp st(0)
        fld dword ptr [sky_view_minimum_005b3e80]
    keep_angle:
        fadd dword ptr [audio_coded_quarter_005b2468]
        fstp angle
        push angle
        call math_fsin_tau_005327e0
        add esp, 4
        fstp sine
        push angle
        call math_fcos_tau_005327f0
        add esp, 4
        fstp tbyte ptr cosine
    }

    // Both calls can change the display/camera; read the current camera now.
    display = reinterpret_cast<const B*>(render_display_00628130);
    camera = reinterpret_cast<const B*>(word(display, 0x10));
    const U x = word(camera, 0x100);
    const U z = word(camera, 0x108);
    U p;
    U q;
    U out8;
    U out10;
    U out18;
    U out20;

    // Match the original FST32 versus FSTP32 boundaries. In particular q's
    // first use remains extended, whereas the subtraction reloads rounded q.
    __asm {
        fld tbyte ptr cosine
        fld x
        fmul st(0), st(1)
        fstp p
        fld z
        fmul sine
        fst q
        fadd p
        fstp out8
        fmul z
        fld x
        fmul sine
        fld st(1)
        fsub st(0), st(1)
        fstp out10
        fld p
        fsub q
        fstp out18
        fadd st(0), st(1)
        fstp out20
        fstp st(0)
    }
    set(self, 0x08, out8);
    set(self, 0x10, out10);
    set(self, 0x18, out18);
    set(self, 0x20, out20);
}

std::uint8_t __fastcall sky_level_quad_visible_0045abb0(
    void* self, void*, const U* corners) {
    const U a = word(self, 0x08);
    const U b = word(self, 0x10);
    const U c = word(self, 0x18);
    const U d = word(self, 0x20);
    // Four corners, then edges (0,1), (1,3), (2,3), (0,2); stride 16B.
    static const unsigned left[8] = {0, 1, 2, 3, 0, 1, 2, 0};
    static const unsigned right[8] = {0, 1, 2, 3, 1, 3, 3, 2};
    for (unsigned i = 0; i < 8; ++i) {
        const unsigned l = left[i] * 4;
        const unsigned r = right[i] * 4;
        Extended x;
        Extended z;
        if (i < 4) {
            point(corners[l], &x);
            point(corners[l + 2], &z);
        } else {
            midpoint(corners[l], corners[r], &x);
            midpoint(corners[l + 2], corners[r + 2], &z);
        }
        if (negative_or_unordered(x, z, a, b) && negative_or_unordered(x, z, c, d)) {
            return 1;
        }
    }
    return 0;
}

} // namespace porsche
