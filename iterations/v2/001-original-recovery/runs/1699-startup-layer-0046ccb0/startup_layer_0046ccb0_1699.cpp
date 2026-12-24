// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046ccb0_1699.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0046ccb0(void* arg) {
    __asm {
        sub esp, 0x328
        push ebx
        push ebp
        push esi
        push edi
        call child_0046d010
        mov eax, dword ptr [scene_elem_vector_00628168]
        xor ebx, ebx
        cmp eax, ebx
        jne L_0046ccb0_044
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, ebx
        je L_0046ccb0_03e
        lea eax, [esp + 0x13]
        mov ecx, esi
        push eax
        call context_empty_range_00505810
        mov dword ptr [scene_elem_vector_00628168], esi
        jmp L_0046ccb0_044
L_0046ccb0_03e:
        mov dword ptr [scene_elem_vector_00628168], ebx
L_0046ccb0_044:
        mov edi, dword ptr [data_0065b2b8]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x38]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x38]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        mov edi, offset data_005cfbd8
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        mov esi, edi
        mov ebp, ecx
        mov edi, edx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, ebp
        dec edi
        shr ecx, 2
        rep movsd
        mov ecx, ebp
        lea eax, [esp + 0x38]
        and ecx, 3
        push eax
        rep movsb
        lea ecx, [esp + 0x24]
        push ecx
        call sink_0059e270
        add esp, 8
        lea ecx, [esp + 0x14]
        mov dword ptr [esp + 0x14], ebx
        mov dword ptr [esp + 0x18], ebx
        push 8
        mov dword ptr [esp + 0x20], ebx
        call game_setup_object_init_raw_00403520
        mov edx, dword ptr [esp + 0x18]
        lea eax, [esp + 0x14]
        push eax
        lea ecx, [esp + 0x24]
        mov byte ptr [edx], 0
        xor ebp, ebp
        call sink_0059ffe0
        test al, al
        je L_0046ccb0_2dd
        mov ebx, dword ptr [esp + 0x33c]
L_0046ccb0_0e8:
        mov edi, dword ptr [data_0065b2b8]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x38]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x38]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        mov edi, offset data_005cfbd8
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        mov esi, edi
        mov edi, edx
        mov edx, ecx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, edx
        dec edi
        shr ecx, 2
        rep movsd
        mov ecx, edx
        lea edx, [esp + 0x238]
        and ecx, 3
        rep movsb
        mov edi, dword ptr [esp + 0x14]
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        lea ecx, [esp + 0x238]
        push ecx
        call sink_005af440
        mov edi, ebx
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x13c]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        lea ecx, [esp + 0x13c]
        push ecx
        call sink_005af440
        lea edi, [esp + 0x140]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x140]
        repne scasb
        not ecx
        dec ecx
        lea eax, [esp + 0x240]
        push ecx
        push edx
        push eax
        call formatter_text_compare_n_005a2210
        add esp, 0x14
        test eax, eax
        jne L_0046ccb0_2c5
        lea edi, [esp + 0x138]
        or ecx, 0xffffffff
        repne scasb
        not ecx
        dec ecx
        push 7
        push offset data_005cfbd0
        lea ecx, [esp + ecx + 0x240]
        push ecx
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        je L_0046ccb0_2c5
        lea edi, [esp + 0x138]
        or ecx, 0xffffffff
        xor eax, eax
        push 7
        repne scasb
        not ecx
        dec ecx
        push offset data_005cfbc8
        lea edx, [esp + ecx + 0x240]
        push edx
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        je L_0046ccb0_2c5
        lea edi, [esp + 0x138]
        or ecx, 0xffffffff
        xor eax, eax
        push 3
        repne scasb
        not ecx
        dec ecx
        push offset data_005cfbc4
        lea eax, [esp + ecx + 0x240]
        push eax
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        je L_0046ccb0_2c5
        lea edi, [esp + 0x38]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x38]
        repne scasb
        mov edi, dword ptr [esp + 0x14]
        sub edx, 5
        not ecx
        dec ecx
        push ebp
        mov byte ptr [ecx + edx], al
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [esp + 0x3c]
        mov esi, edi
        mov edi, edx
        mov edx, ecx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, edx
        dec edi
        shr ecx, 2
        rep movsd
        mov eax, dword ptr [scene_elem_vector_00628168]
        mov ecx, edx
        and ecx, 3
        push eax
        rep movsb
        lea ecx, [esp + 0x40]
        push ecx
        call sink_0046c220
        mov eax, dword ptr [scene_elem_vector_00628168]
        add esp, 0xc
        mov ebp, dword ptr [eax + 4]
        mov ecx, dword ptr [eax]
        sub ebp, ecx
        sar ebp, 2
L_0046ccb0_2c5:
        lea edx, [esp + 0x14]
        lea ecx, [esp + 0x20]
        push edx
        call sink_0059ffe0
        test al, al
        jne L_0046ccb0_0e8
        xor ebx, ebx
L_0046ccb0_2dd:
        call sink_0046cb00
        call sink_0046c680
        call sink_0046c8d0
        mov esi, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x14]
        sub esi, eax
        cmp eax, ebx
        mov ebp, eax
        je L_0046ccb0_340
        cmp esi, ebx
        je L_0046ccb0_340
        mov ecx, dword ptr [heap_manager_005e4fe8]
        cmp esi, 0x100
        lea edi, [ecx + 0x28]
        jbe L_0046ccb0_31c
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0046ccb0_340
L_0046ccb0_31c:
        mov edx, dword ptr [edi]
        push edx
        call heap_enter_005322b0
        lea eax, [esi - 1]
        shr eax, 3
        mov ecx, dword ptr [edi + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [edi + eax*4 + 0xc], ebp
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_0046ccb0_340:
        lea ecx, [esp + 0x20]
        call sink_0059fe10
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x328
        ret
    }
}
}
