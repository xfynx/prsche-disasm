// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055aaa0_1732.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl network_host_worker_construct_0055aaa0(std::uint32_t, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t, const char*) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 0x14]
        push ebp
        push esi
        push edi
        mov edi, dword ptr [ebx + 0x30]
        mov edx, dword ptr [render_alloc_flags_005deb60]
        lea eax, [edi + edi*8]
        push edx
        lea eax, [edi + eax*2]
        lea ecx, [eax + eax*2]
        lea esi, [ecx*4 + 0x514]
        push esi
        push offset string_005bc6a0
        call allocate_00531ca0
        mov ebp, eax
        add esp, 0xc
        test ebp, ebp
        je L_0055aaa0_149
        push esi
        push 0
        push ebp
        call heap_fill_0053c290
        lea eax, [ebp + 0x2d0]
        push 5
        push eax
        push ebp
        call sink_0057ffc0
        lea ecx, [ebp + 0x514]
        push edi
        push ecx
        push ebp
        call sink_0055bef0
        mov ecx, dword ptr [esp + 0x40]
        mov edx, dword ptr [esp + 0x48]
        mov eax, dword ptr [esp + 0x3c]
        mov dword ptr [ebp + 0xc0], ecx
        lea edi, [ebp + 0x1d4]
        mov ecx, 0xd
        mov esi, ebx
        mov dword ptr [ebp], edx
        mov edx, dword ptr [esp + 0x38]
        mov dword ptr [ebp + 0xbc], eax
        mov eax, dword ptr [esp + 0x4c]
        add esp, 0x24
        rep movsd
        mov edi, dword ptr [esp + 0x2c]
        mov dword ptr [ebp + 4], 1
        test edi, edi
        mov dword ptr [ebp + 0xd8], edx
        mov dword ptr [ebp + 0xd4], eax
        je L_0055aaa0_0d3
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [ebp + 0xc4]
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
L_0055aaa0_0d3:
        mov ebx, dword ptr [ebp + 0x204]
        lea esi, [ebp + 0x208]
        push esi
        push -1
        push 1
        push 0
        inc ebx
        push ebp
        push offset network_host_worker_thread_0055abf0
        mov dword ptr [ebp + 0x204], ebx
        mov dword ptr [ebp + 0xc], ebp
        call file_thread_start_0055f5f0
        add esp, 0x18
        test eax, eax
        je L_0055aaa0_149
        test byte ptr [ebp + 0x240], 1
        jne L_0055aaa0_12c
L_0055aaa0_10b:
        push esi
        call sink_0055f980
        add esp, 4
        test eax, eax
        jne L_0055aaa0_12c
        push 1
        call file_sleep_0055f740
        add esp, 4
        mov al, byte ptr [ebp + 0x240]
        test al, 1
        je L_0055aaa0_10b
L_0055aaa0_12c:
        push esi
        call sink_0055f980
        add esp, 4
        test eax, eax
        jne L_0055aaa0_140
        pop edi
        mov eax, ebp
        pop esi
        pop ebp
        pop ebx
        ret
L_0055aaa0_140:
        push ebp
        call free_00531f90
        add esp, 4
L_0055aaa0_149:
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        ret
    }
}
}
