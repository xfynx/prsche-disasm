// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041c740_2124.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0041c740(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, std::uint32_t a7) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 0x14]
        mov eax, ebx
        push ebp
        cdq
        mov ebp, dword ptr [esp + 0x14]
        push esi
        sub eax, edx
        push edi
        mov edi, eax
        mov eax, dword ptr [esp + 0x18]
        push 0
        push 0
        sar edi, 1
        push 0
        push 0
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esp + 0x28]
        push ebx
        push ebp
        push eax
        push ecx
        mov ecx, esi
        call sink_00433f90
        mov edx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x28]
        push 0x34
        mov dword ptr [esi + 0xcc], edx
        mov dword ptr [esi + 0xd0], eax
        mov dword ptr [esi], 0x5b297c
        mov dword ptr [esp + 0x24], ebx
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0041c740_089
        mov ecx, dword ptr [esp + 0x2c]
        xor eax, eax
        push ecx
        push 1
        push edi
        push ebp
        push eax
        push eax
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_004205e0
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_0041c740_08b
L_0041c740_089:
        xor eax, eax
L_0041c740_08b:
        push 0x34
        mov dword ptr [esi + 0xc8], eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0041c740_0c6
        push 0
        push 0
        push edi
        xor eax, eax
        push ebp
        push eax
        push eax
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_004205e0
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_0041c740_0c8
L_0041c740_0c6:
        xor eax, eax
L_0041c740_0c8:
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esi + 0xc4], eax
        mov eax, dword ptr [esp + 0x14]
        push edx
        push eax
        mov ecx, esi
        call sink_0041c910
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 0x1c
    }
}
}
