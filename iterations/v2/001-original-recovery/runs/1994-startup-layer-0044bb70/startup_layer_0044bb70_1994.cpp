// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044bb70_1994.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0044bb70(void* self, void* unused_edx, unsigned int arg1, unsigned int arg2, unsigned int arg3) {
    __asm {
        sub esp, 0x18
        mov eax, dword ptr [esp + 0x20]
        push ebx
        mov ebx, ecx
        push esi
        mov ecx, dword ptr [esp + 0x2c]
        push edi
        mov edi, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0xc], eax
        mov dword ptr [esp + 0x10], ecx
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x14]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0xc]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        lea eax, [esp + 0x2c]
        and ecx, 3
        push edx
        rep movsb
        mov ecx, dword ptr [ebx]
        push eax
        call lookup_0044c800
        mov ecx, dword ptr [ebx]
        mov eax, dword ptr [eax]
        pop edi
        pop esi
        mov edx, dword ptr [ecx]
        pop ebx
        cmp eax, edx
        jne L_0044bb70_063
        xor eax, eax
        add esp, 0x18
        ret 0xc
L_0044bb70_063:
        add eax, 0x28
        add esp, 0x18
        ret 0xc
    }
}
}
