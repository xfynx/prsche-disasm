// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00489cc0_1671.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_00489cc0(void* first, void* second, unsigned int third) {
    __asm {
        sub esp, 0x1c
        mov ecx, dword ptr [esp + 0x24]
        push esi
        mov esi, dword ptr [esp + 0x24]
        push edi
        fld dword ptr [ecx + 0x14]
        fsub dword ptr [ecx + 8]
        fld dword ptr [esi + 0xc]
        fsub dword ptr [esi]
        lea edx, [esi + 0xc]
        fstp dword ptr [esp + 0xc]
        fld dword ptr [esi + 0x14]
        fsub dword ptr [esi + 8]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [ecx + 0xc]
        fsub dword ptr [ecx]
        fld dword ptr [esp + 0xc]
        fmul st,st(2)
        fld st(1)
        fmul dword ptr [esp + 0x14]
        fsubp st(1), st(0)
        fst dword ptr [esp + 0x28]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00489cc0_059
        fstp st(0)
L_00489cc0_04f:
        fstp st(0)
L_00489cc0_051:
        pop edi
        xor al, al
        pop esi
        add esp, 0x1c
        ret
L_00489cc0_059:
        fld dword ptr [esi + 8]
        fsub dword ptr [ecx + 8]
        fstp dword ptr [esp + 8]
        fld dword ptr [esi]
        fsub dword ptr [ecx]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esp + 8]
        fmul st,st(1)
        fld dword ptr [esp + 0x10]
        fmul st,st(3)
        fsubp st(1), st(0)
        fdiv dword ptr [esp + 0x28]
        fstp dword ptr [esp + 0x2c]
        fstp st(0)
        fstp st(0)
        fld dword ptr [esp + 0x2c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_00489cc0_051
        fld dword ptr [esp + 0x2c]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        je L_00489cc0_051
        fld dword ptr [esp + 8]
        fmul dword ptr [esp + 0xc]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [esp + 0x14]
        fsubp st(1), st(0)
        fdiv dword ptr [esp + 0x28]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_00489cc0_04f
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        je L_00489cc0_051
        mov edi, dword ptr [esp + 0x30]
        test edi, edi
        jne L_00489cc0_0eb
        pop edi
        mov al, 1
        pop esi
        add esp, 0x1c
        ret
L_00489cc0_0eb:
        lea eax, [esp + 0x18]
        push eax
        push esi
        push edx
        push 1
        call vec3_sub_batch_00532330
        fld dword ptr [esp + 0x28]
        fmul dword ptr [esp + 0x3c]
        add esp, 0x10
        mov al, 1
        fadd dword ptr [esi]
        fstp dword ptr [edi]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [esp + 0x2c]
        fadd dword ptr [esi + 4]
        fstp dword ptr [edi + 4]
        fld dword ptr [esp + 0x20]
        fmul dword ptr [esp + 0x2c]
        fadd dword ptr [esi + 8]
        fstp dword ptr [edi + 8]
        pop edi
        pop esi
        add esp, 0x1c
        ret
    }
}
}
