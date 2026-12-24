// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046d330_1696.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0046d330(void* name, int selector) {
    __asm {
        mov eax, dword ptr [esp + 8]
        sub esp, 0x328
        test eax, eax
        jne L_0046d330_02c
        mov eax, dword ptr [startup_gate_flag_00657494]
        test eax, eax
        jne L_0046d330_296
        mov dword ptr [global_006573ec], 0
        add esp, 0x328
        ret
L_0046d330_02c:
        jle L_0046d330_296
        mov eax, dword ptr [scene_elem_vector_00628168]
        push ebx
        push ebp
        push esi
        test eax, eax
        push edi
        jne L_0046d330_066
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_0046d330_05f
        lea eax, [esp + 0x13]
        mov ecx, esi
        push eax
        call context_empty_range_00505810
        mov eax, esi
        jmp L_0046d330_061
L_0046d330_05f:
        xor eax, eax
L_0046d330_061:
        mov dword ptr [scene_elem_vector_00628168], eax
L_0046d330_066:
        mov ebp, dword ptr [eax + 4]
        mov ebx, dword ptr [eax]
        mov edi, dword ptr [data_0065b2b8]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x238]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x138]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        mov ecx, dword ptr [esp + 0x340]
        push ecx
        push offset data_005cfc58
        push edx
        call formatter_entry_005a0fbf
        or ecx, 0xffffffff
        lea edi, [esp + 0x244]
        xor eax, eax
        lea edx, [esp + 0x44]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        shr ecx, 2
        mov edi, edx
        lea edx, [esp + 0x44]
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        mov edi, dword ptr [esp + 0x348]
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
        lea edx, [esp + 0x44]
        and ecx, 3
        rep movsb
        lea edi, [esp + 0x144]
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
        lea eax, [esp + 0x44]
        and ecx, 3
        push eax
        rep movsb
        lea ecx, [esp + 0x30]
        push ecx
        call sink_0059e270
        add esp, 0x14
        xor edi, edi
        push 8
        lea ecx, [esp + 0x18]
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x1c], edi
        mov dword ptr [esp + 0x20], edi
        call game_setup_object_init_raw_00403520
        mov edx, dword ptr [esp + 0x18]
        lea eax, [esp + 0x14]
        push eax
        lea ecx, [esp + 0x24]
        mov byte ptr [edx], 0
        call sink_0059ffe0
        test al, al
        je L_0046d330_1eb
        lea edi, [esp + 0x238]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x38]
        repne scasb
        not ecx
        sub edi, ecx
        sub ebp, ebx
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
        mov edi, dword ptr [esp + 0x14]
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
        mov eax, dword ptr [scene_elem_vector_00628168]
        mov ecx, edx
        and ecx, 3
        rep movsb
        sar ebp, 2
        push ebp
        lea ecx, [esp + 0x3c]
        push eax
        push ecx
        call sink_0046c220
        add esp, 0xc
        xor edi, edi
        jmp L_0046d330_21f
L_0046d330_1eb:
        lea edx, [esp + 0x38]
        lea eax, [esp + 0x138]
        push edx
        push offset data_005cfc38
        push eax
        call formatter_entry_005a0fbf
        add esp, 0xc
        lea ecx, [esp + 0x138]
        push edi
        push offset data_005cfc30
        push ecx
        call startup_window_handle_00557460
        push eax
        call dword ptr [message_box_a_import_005b2270]
L_0046d330_21f:
        call sink_0046cb00
        call sink_0046c680
        call sink_0046c8d0
        mov esi, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x14]
        sub esi, eax
        cmp eax, edi
        mov ebx, eax
        je L_0046d330_282
        cmp esi, edi
        je L_0046d330_282
        mov edx, dword ptr [heap_manager_005e4fe8]
        cmp esi, 0x100
        lea edi, [edx + 0x28]
        jbe L_0046d330_25e
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0046d330_282
L_0046d330_25e:
        mov eax, dword ptr [edi]
        push eax
        call heap_enter_005322b0
        lea eax, [esi - 1]
        shr eax, 3
        mov ecx, dword ptr [edi + eax*4 + 0xc]
        mov dword ptr [ebx + 4], ecx
        mov dword ptr [edi + eax*4 + 0xc], ebx
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_0046d330_282:
        lea ecx, [esp + 0x20]
        call sink_0059fe10
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x328
        ret
L_0046d330_296:
        lea eax, [esp + 0x128]
        push offset data_005cfbe0
        push eax
        call formatter_entry_005a0fbf
        add esp, 8
        lea ecx, [esp + 0x128]
        push 0
        push offset data_005cfc30
        push ecx
        call startup_window_handle_00557460
        push eax
        call dword ptr [message_box_a_import_005b2270]
        add esp, 0x328
        ret
    }
}
}
