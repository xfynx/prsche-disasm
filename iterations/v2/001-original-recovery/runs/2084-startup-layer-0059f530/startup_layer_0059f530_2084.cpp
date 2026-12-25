// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059f530_2084.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0059f530(void* self, void* unused_edx, std::uint32_t arg1, std::uint32_t arg2, std::uint32_t arg3) {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi + 0xc]
        test cl, 2
        je L_0059f530_015
        shl eax, 4
        add eax, esi
L_0059f530_015:
        test eax, eax
        mov dword ptr [esp + 8], eax
        je L_0059f530_0a5
        mov edx, dword ptr [esp + 0x14]
        cmp edx, -1
        jne L_0059f530_046
        mov edi, dword ptr [esp + 0x10]
        lea eax, [esp + 8]
        shr ecx, 5
        push edi
        push ecx
        push eax
        call sink_0059f5e0
        add esp, 0xc
        cmp eax, edi
        je L_0059f530_0a1
        jmp L_0059f530_084
L_0059f530_046:
        mov edi, dword ptr [esp + 0x10]
        mov eax, edi
        and eax, 0xffff0000
        or eax, edx
        shr ecx, 5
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
        jne L_0059f530_084
        mov ecx, dword ptr [esp + 0x18]
        and eax, 0xffff
        cmp ecx, eax
        jae L_0059f530_0a1
L_0059f530_084:
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 0xc]
        test al, 2
        je L_0059f530_093
        shl ecx, 4
        add ecx, esi
L_0059f530_093:
        shr eax, 5
        shl eax, 4
        pop edi
        add eax, ecx
        pop esi
        pop ecx
        ret 0xc
L_0059f530_0a1:
        mov eax, dword ptr [esp + 8]
L_0059f530_0a5:
        pop edi
        pop esi
        pop ecx
        ret 0xc
    }
}
}
