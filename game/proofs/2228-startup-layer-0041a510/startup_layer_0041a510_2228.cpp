// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041a510_2228.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0041a510(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, std::uint32_t a7) {
    __asm {
        mov eax, dword ptr [esp + 0x18]
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        push eax
        call callee_0042a360
        mov ecx, dword ptr [esp + 0x14]
        mov eax, 0x66666667
        mov dword ptr [esi + 0x10], ecx
        mov ecx, dword ptr [esp + 0x18]
        imul ecx
        sar edx, 1
        mov eax, edx
        mov dword ptr [esi + 0x14], ecx
        mov ecx, dword ptr [esp + 0x1c]
        xor edi, edi
        shr eax, 0x1f
        add edx, eax
        mov al, byte ptr [esp + 0x24]
        mov dword ptr [esi + 0xec], edx
        mov edx, dword ptr [esp + 0x20]
        mov dword ptr [esi + 0xf0], ecx
        mov cl, byte ptr [esp + 0x2c]
        push 0x34
        mov dword ptr [esi + 0x18], 0x16
        mov dword ptr [esi + 0xdc], edi
        mov dword ptr [esi + 0xe0], edi
        mov dword ptr [esi + 0xf4], edx
        mov byte ptr [esi + 0x108], al
        mov dword ptr [esi + 0x10c], edi
        mov dword ptr [esi + 0x110], edi
        mov dword ptr [esi + 0x114], edi
        mov byte ptr [esi + 0x118], cl
        mov dword ptr [esi + 0x11c], edi
        mov dword ptr [esi], offset vtable_005b28bc
        xor ebx, ebx
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, edi
        mov dword ptr [esp + 0x24], eax
        je L_0041a510_0c6
        push edi
        xor eax, eax
        push edi
        push eax
        push ebp
        push ebx
        push edi
        call sink_00420490
        push eax
        push -1
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x44]
        push eax
        call callee_00430ed0
        jmp L_0041a510_0c8
L_0041a510_0c6:
        xor eax, eax
L_0041a510_0c8:
        push 0x34
        mov dword ptr [esi + 0xf8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, edi
        mov dword ptr [esp + 0x24], eax
        je L_0041a510_102
        push edi
        xor eax, eax
        push 1
        push eax
        push ebp
        push ebx
        push edi
        call sink_00420490
        push eax
        push -1
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x44]
        push eax
        call callee_00430ed0
        jmp L_0041a510_104
L_0041a510_102:
        xor eax, eax
L_0041a510_104:
        push 0x34
        mov dword ptr [esi + 0xfc], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, edi
        mov dword ptr [esp + 0x24], eax
        je L_0041a510_13d
        push edi
        xor eax, eax
        push edi
        push eax
        push ebp
        push ebx
        push edi
        call sink_00420490
        push eax
        push -1
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x44]
        push eax
        call callee_00430ed0
        jmp L_0041a510_13f
L_0041a510_13d:
        xor eax, eax
L_0041a510_13f:
        push 0x34
        mov dword ptr [esi + 0x100], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, edi
        mov dword ptr [esp + 0x24], eax
        je L_0041a510_179
        push edi
        xor eax, eax
        push 1
        push eax
        push ebp
        push ebx
        push edi
        call sink_00420490
        push eax
        push -1
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x44]
        push eax
        call callee_00430ed0
        jmp L_0041a510_17b
L_0041a510_179:
        xor eax, eax
L_0041a510_17b:
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0x104], eax
        mov dword ptr [esi + 0xe4], edx
        mov dword ptr [esi + 0xe8], 0x28
        mov eax, dword ptr [esi + 0xe8]
        push 0x16
        mov ecx, edx
        push eax
        push ecx
        mov ecx, esi
        call sink_0041ae20
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 0x1c
    }
}
}
