// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_524030.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_00524030(void* self, const char* name) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        push ebx
        push ebp
        push esi
        mov ebx, dword ptr [ecx + 0x15e8]
        push edi
        or eax, 0xffffffff
        xor edi, edi
        test ebx, ebx
        jle L_00524030_063
        lea ebp, [ecx + 0x15ec]
L_00524030_01d:
        mov esi, dword ptr [esp + 0x18]
        mov ecx, dword ptr [ebp]
L_00524030_024:
        mov al, byte ptr [ecx]
        mov dl, al
        cmp al, byte ptr [esi]
        jne L_00524030_048
        test dl, dl
        je L_00524030_044
        mov al, byte ptr [ecx + 1]
        mov dl, al
        cmp al, byte ptr [esi + 1]
        jne L_00524030_048
        add ecx, 2
        add esi, 2
        test dl, dl
        jne L_00524030_024
L_00524030_044:
        xor ecx, ecx
        jmp L_00524030_04d
L_00524030_048:
        sbb ecx, ecx
        sbb ecx, -1
L_00524030_04d:
        test ecx, ecx
        je L_00524030_061
        inc edi
        add ebp, 4
        cmp edi, ebx
        jl L_00524030_01d
        pop edi
        pop esi
        pop ebp
        or eax, 0xffffffff
        pop ebx
        ret
L_00524030_061:
        mov eax, edi
L_00524030_063:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
