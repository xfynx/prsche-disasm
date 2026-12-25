// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00417710_2032.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00417710() {
    __asm {
        push ebx
        push ebp
        mov ebp, dword ptr [application_active_player_count_005e8b58]
        push esi
        push edi
L_00417710_00a:
        lea ebx, [ebp - 1]
        xor edi, edi
        test ebx, ebx
        jle L_00417710_052
        mov ecx, offset frame_reset_order_table_005e8b88+4
L_00417710_018:
        mov edx, dword ptr [ecx - 4]
        mov esi, dword ptr [ecx]
        fild dword ptr [edx + 0xb20]
        fsubr dword ptr [edx + 0xaf8]
        fild dword ptr [esi + 0xb20]
        fsubr dword ptr [esi + 0xaf8]
        fcompp
        fnstsw ax
        test ah, 1
        je L_00417710_048
        mov dword ptr [ecx - 4], esi
        mov edi, 1
        mov dword ptr [ecx], edx
L_00417710_048:
        add ecx, 4
        dec ebx
        jne L_00417710_018
        test edi, edi
        jne L_00417710_00a
L_00417710_052:
        xor eax, eax
        test ebp, ebp
        jle L_00417710_073
        mov ecx, offset frame_reset_order_table_005e8b88
L_00417710_05d:
        mov edx, dword ptr [ecx]
        add ecx, 4
        mov dword ptr [edx + 0x528], eax
        mov ebp, dword ptr [application_active_player_count_005e8b58]
        inc eax
        cmp eax, ebp
        jl L_00417710_05d
L_00417710_073:
        lea eax, [ebp - 1]
        xor edi, edi
        xor ebx, ebx
        test eax, eax
        jle L_00417710_0eb
        mov ecx, offset frame_reset_pair_table_005e8bac+4
L_00417710_083:
        mov edx, dword ptr [ecx - 4]
        mov esi, dword ptr [ecx]
        fld dword ptr [edx + 0xaf8]
        fcomp dword ptr [esi + 0xaf8]
        fnstsw ax
        test ah, 0x41
        jne L_00417710_0dc
        mov dword ptr [edx + 0x550], esi
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [ecx - 4]
        mov edi, 1
        mov dword ptr [edx + 0x550], eax
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        mov dword ptr [edx + 0x554], eax
        mov edx, dword ptr [ecx - 4]
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        mov dword ptr [edx + 0x554], eax
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [ecx - 4]
        mov ebp, dword ptr [application_active_player_count_005e8b58]
        mov dword ptr [ecx - 4], edx
        mov dword ptr [ecx], eax
L_00417710_0dc:
        inc ebx
        lea eax, [ebp - 1]
        add ecx, 4
        cmp ebx, eax
        jl L_00417710_083
        test edi, edi
        jne L_00417710_073
L_00417710_0eb:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
