// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523fb0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_00523fb0(void* table, const char* name) {
    __asm {
        push ecx
        mov ecx, dword ptr [esp + 0xc]
        or eax, 0xffffffff
        test ecx, ecx
        mov dword ptr [esp], eax
        jne L_00523fb0_018
        mov eax, dword ptr [esp + 8]
        mov eax, dword ptr [eax]
        pop ecx
        ret
L_00523fb0_018:
        mov ecx, dword ptr [esp + 8]
        push ebx
        push ebp
        xor ebp, ebp
        mov ebx, dword ptr [ecx + 4]
        push esi
        test ebx, ebx
        push edi
        jle L_00523fb0_073
        lea edi, [ecx + 8]
L_00523fb0_02c:
        mov esi, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [edi]
L_00523fb0_032:
        mov al, byte ptr [ecx]
        mov dl, al
        cmp al, byte ptr [esi]
        jne L_00523fb0_056
        test dl, dl
        je L_00523fb0_052
        mov al, byte ptr [ecx + 1]
        mov dl, al
        cmp al, byte ptr [esi + 1]
        jne L_00523fb0_056
        add ecx, 2
        add esi, 2
        test dl, dl
        jne L_00523fb0_032
L_00523fb0_052:
        xor ecx, ecx
        jmp L_00523fb0_05b
L_00523fb0_056:
        sbb ecx, ecx
        sbb ecx, -1
L_00523fb0_05b:
        test ecx, ecx
        je L_00523fb0_071
        inc ebp
        add edi, 4
        cmp ebp, ebx
        jl L_00523fb0_02c
        mov eax, dword ptr [esp + 0x10]
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
L_00523fb0_071:
        mov eax, ebp
L_00523fb0_073:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
