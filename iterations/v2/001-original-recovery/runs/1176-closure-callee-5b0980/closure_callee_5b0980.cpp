// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5b0980.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl child_005b0980(void* dst, std::int32_t value, std::uint32_t count) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 0xc]
        test eax, 3
        jne L_005b0980_07c
L_005b0980_017:
        sub ecx, 0x20
        jns L_005b0980_020
        jmp L_005b0980_03f
        mov edi, edi
L_005b0980_020:
        sub ecx, 0x20
        mov dword ptr [eax], edx
        mov dword ptr [eax + 4], edx
        mov dword ptr [eax + 8], edx
        mov dword ptr [eax + 0xc], edx
        mov dword ptr [eax + 0x10], edx
        mov dword ptr [eax + 0x14], edx
        mov dword ptr [eax + 0x18], edx
        mov dword ptr [eax + 0x1c], edx
        lea eax, [eax + 0x20]
        jns L_005b0980_020
L_005b0980_03f:
        add ecx, 0x18
        js L_005b0980_051
L_005b0980_044:
        mov dword ptr [eax], edx
        mov dword ptr [eax + 4], edx
        add eax, 8
        sub ecx, 8
        jns L_005b0980_044
L_005b0980_051:
        add ecx, 8
        jne L_005b0980_057
        ret
L_005b0980_057:
        cmp ecx, 4
        jb L_005b0980_064
        mov dword ptr [eax], edx
        add eax, 4
        sub ecx, 4
L_005b0980_064:
        cmp ecx, 2
        jb L_005b0980_072
        mov word ptr [eax], dx
        add eax, 2
        sub ecx, 2
L_005b0980_072:
        cmp ecx, 1
        jb L_005b0980_07b
        mov byte ptr [eax], dl
        inc eax
        dec ecx
L_005b0980_07b:
        ret
L_005b0980_07c:
        test eax, 1
        je L_005b0980_08c
        cmp ecx, 1
        jl L_005b0980_08c
        mov byte ptr [eax], dl
        inc eax
        dec ecx
L_005b0980_08c:
        test eax, 2
        je L_005b0980_0a1
        cmp ecx, 2
        jl L_005b0980_0a1
        mov word ptr [eax], dx
        add eax, 2
        sub ecx, 2
L_005b0980_0a1:
        test eax, 4
        je L_005b0980_0b5
        cmp ecx, 4
        jl L_005b0980_0b5
        mov dword ptr [eax], edx
        add eax, 4
        sub ecx, 4
L_005b0980_0b5:
        jmp L_005b0980_017
    }
}
}
