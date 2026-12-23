// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005326c0_1552.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_005326c0(const float* source, float blend, float* matrix) {
    __asm {
        fld dword ptr [esp + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        sub esp, 0x14
        fnstsw ax
        test ah, 0x40
        je L_005326c0_02c
        push esi
        push edi
        mov edi, dword ptr [esp + 0x28]
        mov ecx, 9
        mov esi, offset startup_identity_matrix_005bb2d0
        rep movsd
        pop edi
        pop esi
        add esp, 0x14
        ret
L_005326c0_02c:
        lea eax, [esp]
        lea ecx, [esp + 4]
        push eax
        lea edx, [esp + 0x20]
        push ecx
        push edx
        call callee_00532800
        mov ecx, dword ptr [esp + 0x24]
        lea eax, [esp + 0x14]
        push eax
        push ecx
        call vec3_normalize_005328d0
        fld dword ptr [unit_scale_005b24a8]
        fsub dword ptr [esp + 0x14]
        fld dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x34]
        add esp, 0x14
        fmul st,st(1)
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [esp + 0xc]
        fmul st,st(1)
        fstp dword ptr [esp + 0x18]
        fmul dword ptr [esp + 0x10]
        fld dword ptr [esp + 8]
        fmul dword ptr [esp + 4]
        fld dword ptr [esp + 0xc]
        fmul dword ptr [esp + 4]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [esp + 4]
        fld dword ptr [esp + 8]
        fmul dword ptr [esp + 0x1c]
        fadd dword ptr [esp]
        fstp dword ptr [eax]
        fld dword ptr [esp + 0xc]
        fmul dword ptr [esp + 0x1c]
        fadd st,st(1)
        fstp dword ptr [eax + 4]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [esp + 0x1c]
        fsub st,st(2)
        fstp dword ptr [eax + 8]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [esp + 8]
        fsub st,st(1)
        fstp dword ptr [eax + 0xc]
        fstp st(0)
        fld dword ptr [esp + 0xc]
        fmul dword ptr [esp + 0x18]
        fadd dword ptr [esp]
        fstp dword ptr [eax + 0x10]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [esp + 0x18]
        fadd st,st(2)
        fstp dword ptr [eax + 0x14]
        fld st(2)
        fmul dword ptr [esp + 8]
        fadd st,st(1)
        fstp dword ptr [eax + 0x18]
        fstp st(0)
        fld st(1)
        fmul dword ptr [esp + 0xc]
        fsub st,st(1)
        fstp dword ptr [eax + 0x1c]
        fstp st(0)
        fld dword ptr [esp + 0x10]
        fmul st,st(1)
        fadd dword ptr [esp]
        fstp dword ptr [eax + 0x20]
        fstp st(0)
        add esp, 0x14
        ret
    }
}
}
