// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_414cb0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00414cb0(unsigned int, unsigned int, unsigned int) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        mov edx, dword ptr [ebx + 4]
        test edx, edx
        je L_00414cb0_072
        xor eax, eax
        push esi
        push edi
        test edx, edx
        jle L_00414cb0_05b
        mov esi, dword ptr [esp + 0x18]
        mov edi, dword ptr [esp + 0x14]
        lea ecx, [ebx + 0x10]
L_00414cb0_01f:
        cmp dword ptr [ecx - 4], edi
        jne L_00414cb0_028
        cmp dword ptr [ecx], esi
        je L_00414cb0_032
L_00414cb0_028:
        inc eax
        add ecx, 0x10
        cmp eax, edx
        jl L_00414cb0_01f
        jmp L_00414cb0_05b
L_00414cb0_032:
        dec edx
        mov edi, eax
        cmp eax, edx
        jge L_00414cb0_05b
        shl eax, 4
        lea esi, [eax + ebx + 8]
L_00414cb0_040:
        lea eax, [esi + 0x10]
        push 0x10
        push eax
        push esi
        call heap_copy_dispatch_005323e0
        mov ecx, dword ptr [ebx + 4]
        add esp, 0xc
        inc edi
        add esi, 0x10
        dec ecx
        cmp edi, ecx
        jl L_00414cb0_040
L_00414cb0_05b:
        mov edx, dword ptr [ebx + 4]
        pop edi
        shl edx, 4
        pop esi
        mov dword ptr [edx + ebx + 8], 0x7ffe
        mov eax, dword ptr [ebx + 4]
        dec eax
        mov dword ptr [ebx + 4], eax
L_00414cb0_072:
        pop ebx
        ret
    }
}
}
