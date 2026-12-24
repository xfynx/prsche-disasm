// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055d650_1730.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl network_address_current_0055d650(void*, void*) {
    __asm {
        sub esp, 0x104
        push ebp
        mov ebp, dword ptr [esp + 0x10c]
        push esi
        push ebp
        xor esi, esi
        call network_address_provider_mode_0055d730
        add esp, 4
        test eax, eax
        je L_0055d650_07d
        push ebx
        mov ebx, dword ptr [esp + 0x118]
        push edi
        lea esi, [ebp + 0x40]
        mov ecx, 5
        mov edi, ebx
        rep movsd
        lea eax, [esp + 0x10]
        lea ecx, [esp + 0x14]
        push eax
        lea esi, [ebp + 8]
        push ecx
        push ebx
        push esi
        call network_address_get_dispatch_005805e0
        mov al, byte ptr [esp + 0x24]
        add esp, 0x10
        cmp al, 0x30
        jne L_0055d650_06d
        cmp byte ptr [esp + 0x15], 0x2e
        jne L_0055d650_06d
        mov edx, dword ptr [esp + 0x10]
        push ebx
        push edx
        push offset network_wsa_data_006b4a80
        push esi
        call network_address_parse_dispatch_005805b0
        add esp, 0x10
L_0055d650_06d:
        pop edi
        pop ebx
        pop esi
        mov eax, 1
        pop ebp
        add esp, 0x104
        ret
L_0055d650_07d:
        mov eax, esi
        pop esi
        pop ebp
        add esp, 0x104
        ret
    }
}
}
