// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5b0b00.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_005b0b00(void* destination, unsigned int value, unsigned int count) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 0xc]
        movss xmm0, dword ptr [esp + 8]
        shufps xmm0, xmm0, 0
        test eax, 0x1f
        jne L_005b0b00_08a
L_005b0b00_01d:
        sub ecx, 0x20
        jns L_005b0b00_040
        jmp L_005b0b00_04f
        lea esp, [esp]
        lea esp, [esp]
        lea esp, [esp]
        lea esp, [esp]
L_005b0b00_040:
        movntps xmmword ptr [eax], xmm0
        movntps xmmword ptr [eax + 0x10], xmm0
        add eax, 0x20
        sub ecx, 0x20
        jns L_005b0b00_040
L_005b0b00_04f:
        add ecx, 0x18
        js L_005b0b00_05f
L_005b0b00_054:
        movlps qword ptr [eax], xmm0
        add eax, 8
        sub ecx, 8
        jns L_005b0b00_054
L_005b0b00_05f:
        add ecx, 8
        jne L_005b0b00_065
        ret
L_005b0b00_065:
        cmp ecx, 4
        jb L_005b0b00_072
        mov dword ptr [eax], edx
        add eax, 4
        sub ecx, 4
L_005b0b00_072:
        cmp ecx, 2
        jb L_005b0b00_080
        mov word ptr [eax], dx
        add eax, 2
        sub ecx, 2
L_005b0b00_080:
        cmp ecx, 1
        jb L_005b0b00_089
        mov byte ptr [eax], dl
        inc eax
        dec ecx
L_005b0b00_089:
        ret
L_005b0b00_08a:
        test eax, 1
        je L_005b0b00_09a
        cmp ecx, 1
        jl L_005b0b00_09a
        mov byte ptr [eax], dl
        inc eax
        dec ecx
L_005b0b00_09a:
        test eax, 2
        je L_005b0b00_0af
        cmp ecx, 2
        jl L_005b0b00_0af
        mov word ptr [eax], dx
        add eax, 2
        sub ecx, 2
L_005b0b00_0af:
        test eax, 4
        je L_005b0b00_0c3
        cmp ecx, 4
        jl L_005b0b00_0c3
        mov dword ptr [eax], edx
        add eax, 4
        sub ecx, 4
L_005b0b00_0c3:
        test eax, 8
        je L_005b0b00_0d8
        cmp ecx, 8
        jl L_005b0b00_0d8
        movlps qword ptr [eax], xmm0
        add eax, 8
        sub ecx, 8
L_005b0b00_0d8:
        test eax, 0x10
        je L_005b0b00_0ed
        cmp ecx, 0x10
        jl L_005b0b00_0ed
        movaps xmmword ptr [eax], xmm0
        add eax, 0x10
        sub ecx, 0x10
L_005b0b00_0ed:
        jmp L_005b0b00_01d
    }
}
}
