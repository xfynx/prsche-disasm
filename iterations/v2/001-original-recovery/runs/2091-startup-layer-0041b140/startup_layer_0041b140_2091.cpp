// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041b140_2091.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0041b140(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push ebp
        mov ebp, dword ptr [esp + 0x18]
        push esi
        push edi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x14]
        push ebp
        push ebx
        push eax
        push ecx
        mov ecx, esi
        call sink_00436740
        mov edx, dword ptr [esp + 0x24]
        mov al, byte ptr [esp + 0x28]
        push 0x34
        mov dword ptr [esi + 0xf4], edx
        mov dword ptr [esi + 0xfc], 0
        mov byte ptr [esi + 0x100], 0
        mov byte ptr [esi + 0x101], 0
        mov byte ptr [esi + 0x102], 0
        mov byte ptr [esi + 0x103], al
        mov dword ptr [esi], 0x5b2904
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_0041b140_091
        mov ecx, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x14]
        push 0
        push 0
        push ebp
        push ebx
        push ecx
        push edx
        call sink_00420490
        push eax
        push -1
        call sink_004205e0
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_0041b140_093
L_0041b140_091:
        xor eax, eax
L_0041b140_093:
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0xf8], eax
        mov eax, dword ptr [esp + 0x18]
        push ebp
        push ebx
        push eax
        push ecx
        mov ecx, esi
        call sink_0041b520
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 0x18
    }
}
}
