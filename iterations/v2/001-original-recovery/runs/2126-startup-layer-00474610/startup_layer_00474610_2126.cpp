// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00474610_2126.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00474610(const float* points, float* out) {
    __asm {
        sub esp, 0x24
        mov eax, dword ptr [esp + 0x28]
        push esi
        lea ecx, [esp + 4]
        lea edx, [esp + 0x10]
        fld dword ptr [eax + 0xc]
        fsub dword ptr [eax]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [eax + 0x10]
        fsub dword ptr [eax + 4]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [eax + 0x14]
        fsub dword ptr [eax + 8]
        fstp dword ptr [esp + 0x18]
        fld dword ptr [eax]
        fsub dword ptr [eax + 0x18]
        fstp dword ptr [esp + 4]
        fld dword ptr [eax + 4]
        fsub dword ptr [eax + 0x1c]
        fstp dword ptr [esp + 8]
        fld dword ptr [eax + 8]
        fsub dword ptr [eax + 0x20]
        lea eax, [esp + 0x1c]
        push eax
        push ecx
        push edx
        fstp dword ptr [esp + 0x18]
        call vec3_cross_00532880
        mov esi, dword ptr [esp + 0x3c]
        lea eax, [esp + 0x28]
        push esi
        push eax
        call vec3_normalize_005328d0
        fld dword ptr [esi + 4]
        fcomp dword ptr [data_005b3e0c]
        add esp, 0x14
        fnstsw ax
        test ah, 1
        jne L_00474610_07f
        mov dword ptr [esi + 4], 0x3f7ff972
L_00474610_07f:
        pop esi
        add esp, 0x24
        ret
    }
}
}
