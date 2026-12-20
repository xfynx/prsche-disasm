// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_43ff80.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_0043ff80(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        push edi
        xor ebp, ebp
        mov edi, dword ptr [ebx]
        mov dword ptr [esp + 0x10], ebx
        cmp dword ptr [edi + 4], ebp
        je L_0043ff80_05f
        mov eax, dword ptr [edi]
        mov esi, dword ptr [eax + 4]
        cmp esi, ebp
        je L_0043ff80_04d
L_0043ff80_01d:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, edi
        call child_00440290
        mov ebx, dword ptr [esi + 8]
        push ebp
        lea ecx, [esi + 0x10]
        call child_00440690
        push ebp
        push 0xa8
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        cmp ebx, ebp
        mov esi, ebx
        jne L_0043ff80_01d
        mov ebx, dword ptr [esp + 0x10]
L_0043ff80_04d:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 4], ebp
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ebp
L_0043ff80_05f:
        mov edi, dword ptr [ebx]
        cmp edi, ebp
        je L_0043ff80_0c8
        cmp dword ptr [edi + 4], ebp
        je L_0043ff80_0b1
        mov eax, dword ptr [edi]
        mov esi, dword ptr [eax + 4]
        cmp esi, ebp
        je L_0043ff80_09f
L_0043ff80_073:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, edi
        call child_00440290
        mov ebx, dword ptr [esi + 8]
        push ebp
        lea ecx, [esi + 0x10]
        call child_00440690
        push 1
        push esi
        call child_00440220
        add esp, 8
        cmp ebx, ebp
        mov esi, ebx
        jne L_0043ff80_073
        mov ebx, dword ptr [esp + 0x10]
L_0043ff80_09f:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 4], ebp
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ebp
L_0043ff80_0b1:
        mov eax, dword ptr [edi]
        push ebp
        push 0xa8
        push eax
        call application_context_clear_004237d0
        push edi
        call application_release_0059f050
        add esp, 0x10
L_0043ff80_0c8:
        pop edi
        mov dword ptr [ebx], ebp
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
