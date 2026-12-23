// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044b080_1646.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0044b080(void*, void*) {
    __asm {
        push ecx
        push ebx
        push ebp
        mov ebp, dword ptr [data_00619768]
        push esi
        test ebp, ebp
        push edi
        je L_0044b080_06a
L_0044b080_00f:
        mov ecx, dword ptr [ebp + 0x18]
        xor eax, eax
        test ecx, ecx
        mov dword ptr [esp + 0x10], eax
        jbe L_0044b080_063
L_0044b080_01c:
        mov ecx, dword ptr [ebp]
        xor ebx, ebx
        mov esi, dword ptr [ecx + eax*4]
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        jbe L_0044b080_057
        xor edi, edi
L_0044b080_02d:
        mov edx, dword ptr [esi + 0x10]
        push ecx
        mov eax, esp
        mov ecx, dword ptr [edx + edi + 0xc]
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esi + 0x14]
        call callee_0044a220
        mov edx, dword ptr [esi + 0x10]
        inc ebx
        mov dword ptr [edx + edi + 8], eax
        mov eax, dword ptr [esi + 8]
        add edi, 0x10
        cmp ebx, eax
        jb L_0044b080_02d
        mov eax, dword ptr [esp + 0x10]
L_0044b080_057:
        mov ecx, dword ptr [ebp + 0x18]
        inc eax
        cmp eax, ecx
        mov dword ptr [esp + 0x10], eax
        jb L_0044b080_01c
L_0044b080_063:
        mov ebp, dword ptr [ebp + 0x24]
        test ebp, ebp
        jne L_0044b080_00f
L_0044b080_06a:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
