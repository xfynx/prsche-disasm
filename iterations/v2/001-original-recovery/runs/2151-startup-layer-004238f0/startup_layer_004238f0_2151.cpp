// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004238f0_2151.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004238f0(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    __asm {
        fld dword ptr [esp + 4]
        fadd dword ptr [esp + 0xc]
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x6c], eax
        mov dword ptr [ecx + 0x70], edx
        mov eax, edx
        mov edx, dword ptr [esp + 4]
        fst dword ptr [ecx + 0x74]
        fst dword ptr [ecx + 0x7c]
        fld dword ptr [esp + 8]
        fadd dword ptr [esp + 0x10]
        mov dword ptr [ecx + 0x78], eax
        mov al, byte ptr [ecx + 0x109]
        test al, al
        mov dword ptr [ecx + 0x84], edx
        fst dword ptr [ecx + 0x80]
        fst dword ptr [ecx + 0x88]
        fld dword ptr [rectangle_zero_005b23f8]
        je L_004238f0_05d
        fstp st(0)
        fild dword ptr [ecx + 0x104]
        fdivr dword ptr [render_surface_half_005b23f0]
L_004238f0_05d:
        fadd st(0), st(0)
        fld st(2)
        mov eax, dword ptr [esp + 8]
        fsub st(0), st(1)
        mov dword ptr [ecx + 0x90], eax
        mov edx, eax
        mov eax, dword ptr [esp + 4]
        mov dword ptr [ecx + 0x98], edx
        mov dword ptr [ecx + 0xac], eax
        mov edx, eax
        fst dword ptr [ecx + 0x8c]
        fld dword ptr [esp + 4]
        fsub st(0), st(2)
        mov dword ptr [ecx + 0xd4], eax
        mov eax, dword ptr [esp + 8]
        mov dword ptr [ecx + 0xc4], edx
        mov dword ptr [ecx + 0xdc], edx
        mov edx, eax
        mov dword ptr [ecx + 0xe0], eax
        fst dword ptr [ecx + 0x94]
        fstp dword ptr [ecx + 0x9c]
        fld st(2)
        mov dword ptr [ecx + 0xe8], edx
        fstp dword ptr [ecx + 0xa0]
        fstp dword ptr [ecx + 0xa4]
        fld st(1)
        fstp dword ptr [ecx + 0xa8]
        fld st(1)
        fsub st(0), st(1)
        fst dword ptr [ecx + 0xb0]
        fld st(3)
        fstp dword ptr [ecx + 0xb4]
        fstp dword ptr [ecx + 0xb8]
        fld st(2)
        fstp dword ptr [ecx + 0xbc]
        fsubr dword ptr [esp + 8]
        fst dword ptr [ecx + 0xc0]
        fstp dword ptr [ecx + 0xc8]
        fld st(1)
        fstp dword ptr [ecx + 0xcc]
        fst dword ptr [ecx + 0xd0]
        fstp dword ptr [ecx + 0xd8]
        fstp dword ptr [ecx + 0xe4]
        ret 0x10
    }
}
}
