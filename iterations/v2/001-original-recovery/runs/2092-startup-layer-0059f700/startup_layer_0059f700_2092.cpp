// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059f700_2092.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0059f700(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3) {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        push edi
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 0xc]
        test al, 2
        je L_0059f700_014
        shl ecx, 4
        add ecx, esi
L_0059f700_014:
        shr eax, 5
        shl eax, 4
        add eax, ecx
        mov dword ptr [esp + 8], eax
        je L_0059f700_0af
        mov ecx, dword ptr [esp + 0x14]
        cmp ecx, -1
        jne L_0059f700_04b
        mov edi, dword ptr [esp + 0x10]
        mov eax, dword ptr [esi + 8]
        push edi
        push eax
        lea eax, [esp + 0x10]
        push eax
        call sink_0059f5e0
        add esp, 0xc
        cmp eax, edi
        je L_0059f700_0ab
        jmp L_0059f700_089
L_0059f700_04b:
        mov edi, dword ptr [esp + 0x10]
        mov eax, edi
        and eax, 0xffff0000
        or eax, ecx
        mov ecx, dword ptr [esi + 8]
        push eax
        push ecx
        lea ecx, [esp + 0x10]
        push ecx
        call sink_0059f5e0
        mov edx, eax
        add esp, 0xc
        and edx, 0xffff2020
        or edx, 0x2020
        cmp edx, edi
        jne L_0059f700_089
        mov ecx, dword ptr [esp + 0x18]
        and eax, 0xffff
        cmp ecx, eax
        jae L_0059f700_0ab
L_0059f700_089:
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 0xc]
        test al, 2
        je L_0059f700_098
        shl ecx, 4
        add ecx, esi
L_0059f700_098:
        mov edi, dword ptr [esi + 8]
        shr eax, 5
        add eax, edi
        pop edi
        shl eax, 4
        add eax, ecx
        pop esi
        pop ecx
        ret 0xc
L_0059f700_0ab:
        mov eax, dword ptr [esp + 8]
L_0059f700_0af:
        pop edi
        pop esi
        pop ecx
        ret 0xc
    }
}
}
