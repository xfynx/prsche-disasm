// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595b50_1354.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_backend_stream_accept_00595b50(void* connection, void* packet) {
    __asm {
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x14]
        mov si, word ptr [edi + 0x5e]
        cmp si, 0xfffb
        jne L_00595b50_017
        xor esi, esi
        jmp L_00595b50_018
L_00595b50_017:
        inc esi
L_00595b50_018:
        mov ebx, dword ptr [esp + 0x18]
        mov ax, word ptr [ebx + 0x10]
        push eax
        call tiny_bswap2_00595930
        add esp, 4
        cmp ax, si
        jne L_00595b50_0d4
        mov eax, dword ptr [edi + 0x28]
        cmp eax, 1
        lea ecx, [eax + 1]
        mov dword ptr [edi + 0x28], ecx
        jle L_00595b50_049
        mov dword ptr [edi + 0x2c], 0xffffffff
        jmp L_00595b50_056
L_00595b50_049:
        mov eax, dword ptr [timer_rate_005deb48]
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [edi + 0x2c], eax
L_00595b50_056:
        lea ebp, [edi + 0xd4]
        push ebx
        push ebp
        mov word ptr [edi + 0x5e], si
        call io_append_00580730
        mov ecx, dword ptr [edi + 0x4c]
        add esp, 8
        inc ecx
        cmp si, 0xfffb
        mov dword ptr [edi + 0x4c], ecx
        jne L_00595b50_07c
        xor esi, esi
        jmp L_00595b50_07d
L_00595b50_07c:
        inc esi
L_00595b50_07d:
        mov edx, esi
        lea ebx, [edi + 0xb8]
        and edx, 0xffff
        push edx
        push ebx
        call io_node_at_00580d40
        add esp, 8
        test eax, eax
        je L_00595b50_0e4
L_00595b50_099:
        push eax
        push ebp
        mov word ptr [edi + 0x5e], si
        call io_append_00580730
        mov ecx, dword ptr [edi + 0x4c]
        add esp, 8
        inc ecx
        cmp si, 0xfffb
        mov dword ptr [edi + 0x4c], ecx
        jne L_00595b50_0b9
        xor esi, esi
        jmp L_00595b50_0ba
L_00595b50_0b9:
        inc esi
L_00595b50_0ba:
        mov eax, esi
        and eax, 0xffff
        push eax
        push ebx
        call io_node_at_00580d40
        add esp, 8
        test eax, eax
        jne L_00595b50_099
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
L_00595b50_0d4:
        add edi, 0xb8
        push ebx
        push edi
        call io_sorted_00580850
        add esp, 8
L_00595b50_0e4:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
