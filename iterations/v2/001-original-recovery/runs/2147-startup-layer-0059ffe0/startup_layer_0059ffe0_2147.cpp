// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059ffe0_2147.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0059ffe0(void* self, void* unused_edx, void* range) {
    __asm {
        push ebp
        mov ebp, ecx
        mov al, byte ptr [ebp + 0x14]
        test al, al
        jne L_0059ffe0_017
        mov eax, dword ptr [ebp + 4]
        mov eax, dword ptr [eax + 8]
        mov byte ptr [ebp + 0x14], 1
        mov dword ptr [ebp + 0x10], eax
L_0059ffe0_017:
        mov ecx, dword ptr [ebp + 4]
        mov eax, dword ptr [ebp + 0x10]
        cmp eax, ecx
        jne L_0059ffe0_027
        xor al, al
        pop ebp
        ret 4
L_0059ffe0_027:
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        lea ecx, [eax + 0x10]
        push esi
        cmp ecx, ebx
        push edi
        je L_0059ffe0_0aa
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        mov edi, dword ptr [ebx]
        mov ecx, dword ptr [ebx + 4]
        mov dword ptr [esp + 0x14], eax
        sub eax, edx
        sub ecx, edi
        cmp eax, ecx
        ja L_0059ffe0_084
        mov ecx, eax
        mov esi, edx
        mov edx, ecx
        shr ecx, 2
        rep movsd
        mov ecx, edx
        and ecx, 3
        rep movsb
        mov esi, dword ptr [ebx]
        mov edi, dword ptr [ebx + 4]
        add esi, eax
        cmp esi, edi
        je L_0059ffe0_0aa
        mov eax, edi
        sub eax, edi
        inc eax
        push eax
        push edi
        push esi
        call context_move_005a1a40
        mov eax, dword ptr [ebx + 4]
        sub esi, edi
        add esp, 0xc
        add eax, esi
        mov dword ptr [ebx + 4], eax
        jmp L_0059ffe0_0aa
L_0059ffe0_084:
        mov eax, ecx
        mov esi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        mov eax, dword ptr [ebx + 4]
        mov edi, dword ptr [ebx]
        mov ecx, dword ptr [esp + 0x14]
        sub eax, edi
        add eax, edx
        push ecx
        push eax
        mov ecx, ebx
        call context_string_insert_00472860
L_0059ffe0_0aa:
        mov ecx, dword ptr [ebp + 0x10]
        pop edi
        pop esi
        pop ebx
        mov eax, dword ptr [ecx + 0xc]
        test eax, eax
        je L_0059ffe0_0d7
        mov dword ptr [ebp + 0x10], eax
        mov ecx, dword ptr [eax + 8]
        test ecx, ecx
        je L_0059ffe0_0f8
L_0059ffe0_0c1:
        mov ecx, dword ptr [ebp + 0x10]
        mov eax, dword ptr [ecx + 8]
        mov dword ptr [ebp + 0x10], eax
        mov ecx, dword ptr [eax + 8]
        test ecx, ecx
        jne L_0059ffe0_0c1
        mov al, 1
        pop ebp
        ret 4
L_0059ffe0_0d7:
        mov eax, dword ptr [ecx + 4]
        cmp ecx, dword ptr [eax + 0xc]
        jne L_0059ffe0_0ed
L_0059ffe0_0df:
        mov dword ptr [ebp + 0x10], eax
        mov eax, dword ptr [eax + 4]
        mov edx, dword ptr [ebp + 0x10]
        cmp edx, dword ptr [eax + 0xc]
        je L_0059ffe0_0df
L_0059ffe0_0ed:
        mov ecx, dword ptr [ebp + 0x10]
        cmp dword ptr [ecx + 0xc], eax
        je L_0059ffe0_0f8
        mov dword ptr [ebp + 0x10], eax
L_0059ffe0_0f8:
        mov al, 1
        pop ebp
        ret 4
    }
}
}
