// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00493aa0_1495.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl symbol_00493aa0(void* object) {
    __asm {
        push ecx
        fld dword ptr [rectangle_zero_005b23f8]
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push ebp
        push esi
        push edi
        lea ebp, [ebx + 0x768]
        mov dword ptr [esp + 0x10], 0x14
L_00493aa0_01d:
        mov edx, dword ptr [ebp]
        cmp word ptr [edx + 0x26], 3
        jne L_00493aa0_078
        fld dword ptr [edx + 0x60]
        fmul dword ptr [startup_scale_005b3284]
        xor edi, edi
        lea ecx, [edx + 0x48]
        mov dword ptr [esp + 0x18], edi
        lea eax, [ebx + 0x4e4]
        fsubr dword ptr [startup_bias_005b246c]
        fld dword ptr [rectangle_zero_005b23f8]
        mov esi, 0xa
L_00493aa0_050:
        cmp byte ptr [ecx], 0
        je L_00493aa0_058
        fadd dword ptr [eax]
        inc edi
L_00493aa0_058:
        add eax, 4
        inc ecx
        dec esi
        jne L_00493aa0_050
        cmp edi, 1
        mov dword ptr [esp + 0x18], edi
        jle L_00493aa0_06c
        fidiv dword ptr [esp + 0x18]
L_00493aa0_06c:
        fmul st,st(1)
        fadd dword ptr [edx + 0x164]
        faddp st(2),st
        fstp st(0)
L_00493aa0_078:
        mov eax, dword ptr [esp + 0x10]
        add ebp, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_00493aa0_01d
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
