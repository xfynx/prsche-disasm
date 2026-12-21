// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005955a0_1364.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_callback_005955a0(void*) {
    __asm {
        sub esp, 0x10
        push ebx
        mov ebx, dword ptr [esp + 0x18]
        push ebp
        push esi
        push edi
        mov eax, dword ptr [ebx + 0x28]
        test eax, eax
        je L_005955a0_107
        mov edi, dword ptr [ebx + 0x14]
        mov eax, dword ptr [edi + 4]
        lea ecx, [edi + 0xd4]
        mov dword ptr [esp + 0x18], eax
        mov dword ptr [esp + 0x10], ecx
L_005955a0_02a:
        mov edx, dword ptr [esp + 0x18]
        push ebx
        call dword ptr [edx + 0x10]
        add esp, 4
        test eax, eax
        je L_005955a0_048
        push edi
        call audio_backend_stream_read_005956b0
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        jmp L_005955a0_050
L_005955a0_048:
        mov dword ptr [esp + 0x14], 0
L_005955a0_050:
        mov eax, dword ptr [esp + 0x10]
        push eax
        call io_pop_00580790
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_005955a0_0ec
L_005955a0_067:
        xor ecx, ecx
        lea edx, [esi + 0x14]
        mov cl, byte ptr [esi + 0x13]
        push ecx
        push edx
        push ebx
        call io_dispatch_message_00586e70
        add esp, 0xc
        test eax, eax
        je L_005955a0_0f9
        lea ebp, [edi + 0x7c]
        push ebp
        call io_lock_00580ea0
        mov bx, word ptr [edi + 0x98]
        mov dword ptr [esp + 0x20], eax
        push ebx
        call tiny_bswap_00595560
        add esp, 8
        cmp bx, 0xfffb
        mov word ptr [esi + 0x10], ax
        jne L_005955a0_0aa
        xor eax, eax
        jmp L_005955a0_0b2
L_005955a0_0aa:
        lea eax, [ebx + 1]
        and eax, 0xffff
L_005955a0_0b2:
        mov word ptr [edi + 0x98], ax
        mov eax, dword ptr [esp + 0x1c]
        push eax
        push ebp
        call io_unlock_00580ec0
        lea ecx, [edi + 0x9c]
        push esi
        push ecx
        call io_sorted_00580850
        mov edx, dword ptr [esp + 0x20]
        push edx
        call io_pop_00580790
        mov ebx, dword ptr [esp + 0x38]
        mov esi, eax
        add esp, 0x14
        test esi, esi
        jne L_005955a0_067
L_005955a0_0ec:
        mov eax, dword ptr [esp + 0x14]
        test eax, eax
        je L_005955a0_107
        jmp L_005955a0_02a
L_005955a0_0f9:
        mov eax, dword ptr [esp + 0x10]
        push esi
        push eax
        call io_prepend_005806e0
        add esp, 8
L_005955a0_107:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
    }
}
}
