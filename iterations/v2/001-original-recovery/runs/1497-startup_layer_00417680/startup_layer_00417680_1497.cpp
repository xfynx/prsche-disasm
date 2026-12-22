// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00417680_1497.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl callee_00417680(void* object) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        lea eax, [esi + 0x364]
        lea edi, [esi + 0x3b8]
        push eax
        push edi
        call vec3_dot_00532910
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00417680_02b
        fchs
L_00417680_02b:
        fmul dword ptr [esi + 0x3a8]
        lea ecx, [esi + 0x370]
        push ecx
        push edi
        fstp dword ptr [esp + 0x14]
        call vec3_dot_00532910
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00417680_054
        fchs
L_00417680_054:
        fmul dword ptr [esi + 0x3ac]
        lea edx, [esi + 0x37c]
        push edx
        push edi
        fadd dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x14]
        call vec3_dot_00532910
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00417680_081
        fchs
L_00417680_081:
        fmul dword ptr [esi + 0x3b0]
        pop edi
        pop esi
        fadd dword ptr [esp + 4]
        ret
    }
}
}
