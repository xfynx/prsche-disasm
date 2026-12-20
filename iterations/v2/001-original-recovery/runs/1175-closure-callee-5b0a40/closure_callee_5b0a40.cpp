// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5b0a40.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_005b0a40(void* destination, unsigned int value, unsigned int count) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 0xc]
        test eax, 3
        jne L_005b0a40_072
L_005b0a40_013:
        movd mm0, edx
        punpckldq mm0, mm0
        sub ecx, 0x20
        jns L_005b0a40_020
        jmp L_005b0a40_037
L_005b0a40_020:
        sub ecx, 0x20
        movq qword ptr [eax], mm0
        movq qword ptr [eax + 8], mm0
        movq qword ptr [eax + 0x10], mm0
        movq qword ptr [eax + 0x18], mm0
        lea eax, [eax + 0x20]
        jns L_005b0a40_020
L_005b0a40_037:
        add ecx, 0x18
        js L_005b0a40_047
L_005b0a40_03c:
        movq qword ptr [eax], mm0
        add eax, 8
        sub ecx, 8
        jns L_005b0a40_03c
L_005b0a40_047:
        add ecx, 8
        jne L_005b0a40_04d
        ret
L_005b0a40_04d:
        cmp ecx, 4
        jb L_005b0a40_05a
        mov dword ptr [eax], edx
        add eax, 4
        sub ecx, 4
L_005b0a40_05a:
        cmp ecx, 2
        jb L_005b0a40_068
        mov word ptr [eax], dx
        add eax, 2
        sub ecx, 2
L_005b0a40_068:
        cmp ecx, 1
        jb L_005b0a40_071
        mov byte ptr [eax], dl
        inc eax
        dec ecx
L_005b0a40_071:
        ret
L_005b0a40_072:
        test eax, 1
        je L_005b0a40_082
        cmp ecx, 1
        jl L_005b0a40_082
        mov byte ptr [eax], dl
        inc eax
        dec ecx
L_005b0a40_082:
        test eax, 2
        je L_005b0a40_097
        cmp ecx, 2
        jl L_005b0a40_097
        mov word ptr [eax], dx
        add eax, 2
        sub ecx, 2
L_005b0a40_097:
        test eax, 4
        je L_005b0a40_0ab
        cmp ecx, 4
        jl L_005b0a40_0ab
        mov dword ptr [eax], edx
        add eax, 4
        sub ecx, 4
L_005b0a40_0ab:
        jmp L_005b0a40_013
    }
}
}
