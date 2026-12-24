// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044c3f0_1955.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int* __fastcall sink_0044c3f0(void* self, void* unused_edx, unsigned int* key) {
    __asm {
        sub esp, 8
        push ebx
        push ebp
        mov ebx, dword ptr [esp + 0x14]
        push esi
        mov esi, ecx
        push edi
        push -1
        mov eax, dword ptr [esi + 0x18]
        mov ecx, dword ptr [esi + 0x28]
        push ecx
        lea edi, [ecx + eax*8]
        mov ecx, esp
        push ebx
        call network_member_copy_0050e140
        lea ecx, [esp + 0x18]
        call tiny_store_pair_0044c3a0
        mov edx, eax
        mov eax, dword ptr [esi + 0x28]
        mov ecx, edi
        sub ecx, eax
        sar ecx, 3
        test ecx, ecx
        jle L_0044c3f0_058
        mov esi, dword ptr [edx]
L_0044c3f0_03c:
        mov edx, ecx
        sar edx, 1
        cmp dword ptr [eax + edx*8], esi
        jae L_0044c3f0_052
        or ebp, 0xffffffff
        lea eax, [eax + edx*8 + 8]
        sub ebp, edx
        add ecx, ebp
        jmp L_0044c3f0_054
L_0044c3f0_052:
        mov ecx, edx
L_0044c3f0_054:
        test ecx, ecx
        jg L_0044c3f0_03c
L_0044c3f0_058:
        cmp eax, edi
        jae L_0044c3f0_064
        mov edx, dword ptr [eax]
        mov ecx, dword ptr [ebx]
        cmp edx, ecx
        je L_0044c3f0_066
L_0044c3f0_064:
        xor eax, eax
L_0044c3f0_066:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret 4
    }
}
}
