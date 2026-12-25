// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055d370_2086.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_0055d370(void* object, unsigned int value, unsigned int scaled, unsigned int zero) {
    __asm {
        push ebx
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        push esi
        xor edi, edi
        call network_address_provider_mode_0055d730
        add esp, 4
        test eax, eax
        jne L_0055d370_027
        push esi
        call network_address_text_mode_0055d750
        add esp, 4
        test eax, eax
        je L_0055d370_0ab
L_0055d370_027:
        test byte ptr [esi + 0x2c8], 1
        jne L_0055d370_0ab
        push esi
        call network_worker_get_00580050
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0055d370_0ab
        push ebp
        lea ebp, [ebx + 8]
        push 0x6c
        push 0
        push ebp
        call heap_fill_0053c290
        mov edi, dword ptr [esp + 0x2c]
        add esp, 0xc
        test edi, edi
        mov dword ptr [ebx + 4], 2
        je L_0055d370_07f
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [ebx + 0x1c]
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
L_0055d370_07f:
        mov esi, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x14]
        mov ecx, 5
        mov edi, ebp
        rep movsd
        mov ecx, dword ptr [esp + 0x1c]
        push ebx
        push edx
        mov dword ptr [ebx + 0x2c], ecx
        call network_worker_submit_00580080
        add esp, 8
        mov eax, 1
        pop ebp
        pop edi
        pop esi
        pop ebx
        ret
L_0055d370_0ab:
        mov eax, edi
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
