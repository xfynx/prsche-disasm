// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_410ff0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00410ff0(void* self) {
    __asm {
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x14]
        push edi
        call child_00406fb0
        add esp, 4
        lea esi, [edi + 0x7b8]
        mov ebx, 4
        xor ebp, ebp
L_00410ff0_01e:
        mov eax, dword ptr [esi]
        cmp eax, ebp
        je L_00410ff0_02f
        push eax
        call application_release_0059f050
        add esp, 4
        mov dword ptr [esi], ebp
L_00410ff0_02f:
        add esi, 0xc4
        dec ebx
        jne L_00410ff0_01e
        lea esi, [edi + 0x768]
        mov ebx, 0x14
L_00410ff0_043:
        mov eax, dword ptr [esi]
        cmp eax, ebp
        je L_00410ff0_052
        push eax
        call free_00531f90
        add esp, 4
L_00410ff0_052:
        add esi, 4
        dec ebx
        jne L_00410ff0_043
        mov eax, dword ptr [edi + 0x760]
        cmp eax, ebp
        je L_00410ff0_071
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [edi + 0x760], ebp
L_00410ff0_071:
        mov eax, dword ptr [edi + 0x764]
        cmp eax, ebp
        je L_00410ff0_08a
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [edi + 0x764], ebp
L_00410ff0_08a:
        mov ecx, dword ptr [edi + 0x74c]
        cmp ecx, ebp
        je L_00410ff0_09a
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_00410ff0_09a:
        mov dword ptr [edi + 0x74c], ebp
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
