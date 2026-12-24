// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055c370_1731.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl network_client_worker_construct_0055c370(std::uint32_t, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t) {
    __asm {
        mov eax, dword ptr [render_alloc_flags_005deb60]
        push ebp
        push esi
        push eax
        push 0x754
        push offset string_005bc6a0
        xor esi, esi
        call allocate_00531ca0
        mov ebp, eax
        add esp, 0xc
        test ebp, ebp
        je L_0055c370_0fc
        push edi
        push 0x2cc
        push esi
        push ebp
        call heap_fill_0053c290
        lea ecx, [ebp + 0x2cc]
        push 0xa
        push ecx
        push ebp
        call sink_0057ffc0
        mov ecx, dword ptr [esp + 0x30]
        mov esi, dword ptr [esp + 0x34]
        mov edx, dword ptr [esp + 0x38]
        mov eax, dword ptr [esp + 0x2c]
        mov dword ptr [ebp + 0xc0], ecx
        lea edi, [ebp + 0x1d0]
        mov ecx, 0x17
        mov dword ptr [ebp], edx
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [ebp + 0xbc], eax
        mov eax, dword ptr [esp + 0x3c]
        mov dword ptr [ebp + 4], 2
        rep movsd
        lea esi, [ebp + 0x22c]
        mov dword ptr [ebp + 0xd8], edx
        push esi
        push -1
        push 1
        push 0
        push ebp
        push offset network_client_worker_thread_0055c480
        mov dword ptr [ebp + 0xd4], eax
        mov dword ptr [ebp + 0xc], ebp
        call file_thread_start_0055f5f0
        add esp, 0x30
        test eax, eax
        pop edi
        je L_0055c370_0f7
        test byte ptr [ebp + 0x248], 1
        jne L_0055c370_0d6
L_0055c370_0b5:
        push esi
        call sink_0055f980
        add esp, 4
        test eax, eax
        jne L_0055c370_0d6
        push 1
        call file_sleep_0055f740
        add esp, 4
        mov al, byte ptr [ebp + 0x248]
        test al, 1
        je L_0055c370_0b5
L_0055c370_0d6:
        push esi
        call sink_0055f980
        add esp, 4
        test eax, eax
        jne L_0055c370_0e8
        mov eax, ebp
        pop esi
        pop ebp
        ret
L_0055c370_0e8:
        push ebp
        call network_worker_dispose_00580020
        push ebp
        call free_00531f90
        add esp, 8
L_0055c370_0f7:
        pop esi
        xor eax, eax
        pop ebp
        ret
L_0055c370_0fc:
        mov eax, esi
        pop esi
        pop ebp
        ret
    }
}
}
