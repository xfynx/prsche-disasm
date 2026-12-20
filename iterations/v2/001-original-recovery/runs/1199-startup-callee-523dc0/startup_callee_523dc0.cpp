// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523dc0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) char* __cdecl child_00523dc0(char* text) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push edi
        mov edi, edx
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        dec ecx
        pop edi
        lea eax, [ecx + edx - 1]
L_00523dc0_016:
        mov cl, byte ptr [edx]
        cmp cl, 0x20
        je L_00523dc0_022
        cmp cl, 9
        jne L_00523dc0_025
L_00523dc0_022:
        inc edx
        jmp L_00523dc0_016
L_00523dc0_025:
        cmp eax, edx
        jbe L_00523dc0_03d
L_00523dc0_029:
        mov cl, byte ptr [eax]
        cmp cl, 0x20
        je L_00523dc0_035
        cmp cl, 9
        jne L_00523dc0_03d
L_00523dc0_035:
        mov byte ptr [eax], 0
        dec eax
        cmp eax, edx
        ja L_00523dc0_029
L_00523dc0_03d:
        mov eax, edx
        ret
    }
}
}
