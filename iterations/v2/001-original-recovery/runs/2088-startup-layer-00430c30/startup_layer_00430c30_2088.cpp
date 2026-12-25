// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00430c30_2088.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_00430c30(void* self, void* unused, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5) {
    __asm {
        push ebx
        push ebp
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x14]
        push edi
        lea eax, [esi + 0x108]
        push 1
        push eax
        mov eax, dword ptr [esp + 0x28]
        push eax
        mov eax, dword ptr [esp + 0x20]
        push ecx
        push edx
        push eax
        mov ecx, esi
        call sink_0041b140
        mov ecx, dword ptr [esp + 0x24]
        xor edi, edi
        push 0x34
        mov dword ptr [esi + 0x148], edi
        mov dword ptr [esi + 0x14c], ecx
        mov dword ptr [esi + 0x150], edi
        mov byte ptr [esi + 0x154], 1
        mov dword ptr [esi], 0x5b3160
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        cmp ebx, edi
        je L_00430c30_081
        push edi
        push edi
        push edi
        push ebp
        push edi
        push ebp
        call sink_00420490
        push eax
        push 0xff808080
        call sink_004205e0
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_00430c30_083
L_00430c30_081:
        xor eax, eax
L_00430c30_083:
        mov dword ptr [esi + 0x104], eax
        mov ecx, 0x10
        xor eax, eax
        lea edi, [esi + 0x108]
        rep stosd
        push 0xfffab400
        mov ecx, esi
        call sink_0041b2e0
        mov ecx, esi
        call sink_0041b2f0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 0x14
    }
}
}
