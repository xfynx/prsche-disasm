// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044bad0_1652.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0044bad0(void*, void*, unsigned int) {
    __asm {
        push ecx
        mov eax, dword ptr [ecx]
        push esi
        mov dword ptr [esp + 4], ecx
        mov eax, dword ptr [eax]
        mov esi, dword ptr [eax + 8]
        cmp esi, eax
        je L_0044bad0_099
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x14]
        push edi
        xor ebx, ebx
L_0044bad0_01e:
        mov ecx, dword ptr [esi + 0x54]
        lea edi, [esi + 0x28]
        push ecx
        mov dword ptr [edi + 0x18], ebx
        mov dword ptr [edi + 0x1c], ebx
        mov dword ptr [edi + 0x20], ebx
        call application_release_0059f050
        mov edx, dword ptr [edi + 0x28]
        push edx
        call application_release_0059f050
        mov ecx, dword ptr [edi + 0x14]
        add esp, 8
        cmp ecx, ebx
        je L_0044bad0_04c
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_0044bad0_04c:
        mov ecx, dword ptr [edi + 0x24]
        push ecx
        push ebp
        mov ecx, edi
        call callee_0044bf70
        mov eax, dword ptr [esi + 0xc]
        cmp eax, ebx
        je L_0044bad0_073
        mov esi, eax
        mov eax, dword ptr [esi + 8]
        cmp eax, ebx
        je L_0044bad0_08c
L_0044bad0_068:
        mov esi, eax
        mov eax, dword ptr [esi + 8]
        cmp eax, ebx
        jne L_0044bad0_068
        jmp L_0044bad0_08c
L_0044bad0_073:
        mov eax, dword ptr [esi + 4]
        cmp esi, dword ptr [eax + 0xc]
        jne L_0044bad0_085
L_0044bad0_07b:
        mov esi, eax
        mov eax, dword ptr [eax + 4]
        cmp esi, dword ptr [eax + 0xc]
        je L_0044bad0_07b
L_0044bad0_085:
        cmp dword ptr [esi + 0xc], eax
        je L_0044bad0_08c
        mov esi, eax
L_0044bad0_08c:
        mov edx, dword ptr [esp + 0x10]
        mov eax, dword ptr [edx]
        cmp esi, dword ptr [eax]
        jne L_0044bad0_01e
        pop edi
        pop ebp
        pop ebx
L_0044bad0_099:
        pop esi
        pop ecx
        ret 4
    }
}
}
