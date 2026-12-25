// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059f7c0_2085.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall entry_lookup_0059f7c0(void* self, void* unused_edx, char const* key) {
    __asm {
        push ecx
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov ebx, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 0xc]
        mov ebp, ebx
        mov edx, ecx
        and ebp, 2
        je L_0059f7c0_01b
        shl edx, 4
        add edx, esi
L_0059f7c0_01b:
        mov edi, ebx
        shr edi, 5
        mov eax, edi
        shl eax, 4
        add eax, edx
        mov dword ptr [esp + 0x10], eax
        je L_0059f7c0_0a6
        test bl, 8
        je L_0059f7c0_070
        mov edi, dword ptr [esp + 0x18]
        mov eax, dword ptr [esi + 8]
        push edi
        push eax
        lea eax, [esp + 0x18]
        push eax
        call sink_0059f5e0
        add esp, 0xc
        cmp eax, edi
        je L_0059f7c0_0a2
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 0xc]
        test al, 2
        je L_0059f7c0_05b
        shl ecx, 4
        add ecx, esi
L_0059f7c0_05b:
        mov edi, dword ptr [esi + 8]
        shr eax, 5
        add eax, edi
        pop edi
        shl eax, 4
        pop esi
        pop ebp
        add eax, ecx
        pop ebx
        pop ecx
        ret 4
L_0059f7c0_070:
        test ebp, ebp
        je L_0059f7c0_079
        shl ecx, 4
        add ecx, esi
L_0059f7c0_079:
        mov esi, dword ptr [esi + 8]
        add esi, edi
        shl esi, 4
        add esi, ecx
        cmp eax, esi
        jae L_0059f7c0_0a6
        mov ecx, dword ptr [esp + 0x18]
L_0059f7c0_08b:
        cmp dword ptr [eax], ecx
        je L_0059f7c0_0a6
        add eax, 0x10
        cmp eax, esi
        mov dword ptr [esp + 0x10], eax
        jb L_0059f7c0_08b
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 4
L_0059f7c0_0a2:
        mov eax, dword ptr [esp + 0x10]
L_0059f7c0_0a6:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 4
    }
}
}
