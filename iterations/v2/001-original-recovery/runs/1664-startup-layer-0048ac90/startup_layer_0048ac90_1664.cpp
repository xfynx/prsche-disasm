// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048ac90_1664.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall network_client_connect_0048ac90(void* self, void* unused_edx, const char* text, unsigned int port) {
    __asm {
        sub esp, 0x44
        push ebx
        push esi
        mov esi, ecx
        lea eax, [esp + 0x54]
        push edi
        mov edi, dword ptr [esp + 0x54]
        lea ecx, [esp + 0xc]
        push eax
        lea edx, [esp + 0x14]
        push ecx
        lea eax, [esp + 0x1c]
        push edx
        lea ecx, [esp + 0x24]
        push eax
        push ecx
        xor ebx, ebx
        push offset network_format_five_005d067c
        push edi
        mov dword ptr [esp + 0x34], ebx
        mov dword ptr [esp + 0x30], ebx
        mov dword ptr [esp + 0x2c], ebx
        mov dword ptr [esp + 0x28], ebx
        call child_005a283c
        add esp, 0x1c
        cmp eax, 4
        jl L_0048ac90_0a1
        mov edx, dword ptr [esp + 0xc]
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        and edx, 0xff
        push edx
        mov edx, dword ptr [esp + 0x1c]
        and eax, 0xff
        and ecx, 0xff
        push eax
        and edx, 0xff
        push ecx
        push edx
        lea eax, [esp + 0x40]
        push offset network_format_four_005d0670
        push eax
        call formatter_entry_005a0fbf
        mov edx, dword ptr [esp + 0x70]
        lea ecx, [esp + 0x34]
        push ecx
        mov ecx, dword ptr [esi + 4]
        lea eax, [esp + 0x4c]
        push edx
        push eax
        push ecx
        call network_address_parse_0055d5e0
        add esp, 0x28
        jmp L_0048ac90_0b8
L_0048ac90_0a1:
        mov eax, dword ptr [esp + 0x58]
        mov ecx, dword ptr [esi + 4]
        lea edx, [esp + 0x1c]
        push edx
        push eax
        push edi
        push ecx
        call network_address_parse_0055d5e0
        add esp, 0x10
L_0048ac90_0b8:
        mov edx, dword ptr [timer_rate_005deb48]
        mov ecx, dword ptr [esi + 4]
        shl edx, 4
        push ebx
        lea eax, [esp + 0x20]
        push edx
        push eax
        push ecx
        call callee_0055d370
        add esp, 0x10
        pop edi
        pop esi
        pop ebx
        add esp, 0x44
        ret 8
    }
}
}
