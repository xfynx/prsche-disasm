// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004876e0_1556.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __fastcall startup_world_load_004876e0(void* self, void* unused, char const* name) {
    __asm {
        sub esp, 0x204
        push ebx
        mov ebx, ecx
        push ebp
        mov eax, dword ptr [ebx + 8]
        mov ecx, dword ptr [eax + 4]
        test ecx, ecx
        je L_004876e0_01b
        mov ecx, ebx
        call child_004878e0
L_004876e0_01b:
        mov ebp, dword ptr [esp + 0x210]
        push esi
        push edi
        mov edi, ebp
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        push ecx
        call application_allocate_array_0059eff0
        mov edx, eax
        mov edi, ebp
        or ecx, 0xffffffff
        xor eax, eax
        mov dword ptr [ebx], edx
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x14]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        mov ecx, dword ptr [ebx]
        push ecx
        push 0x5cdce4
        push edx
        call formatter_entry_005a0fbf
        mov ecx, dword ptr [ebx + 8]
        add esp, 0x10
        lea eax, [esp + 0x10]
        push 0
        push eax
        call scene_mapped_file_open_0059f8f0
        pop edi
        pop esi
        test al, al
        je L_004876e0_1e9
        mov ecx, dword ptr [ebx + 8]
        push 0
        call scene_mapped_file_data_0059fb90
        push eax
        call callee_0059f4c0
        push 0x3c800000
        push 0x606ac4
        mov dword ptr [ebx + 4], eax
        mov dword ptr [ebx + 0x38], 0
        call callee_00471700
        mov ecx, dword ptr [ebx + 4]
        add esp, 0x10
        push ecx
        mov ecx, dword ptr [context_entry_list_00628938]
        call callee_00471850
        push 0x28
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004876e0_0e4
        mov edx, dword ptr [render_display_00628130]
        push 0
        mov ecx, dword ptr [edx + 0x74]
        push ecx
        mov ecx, eax
        call child_0044a5e0
        jmp L_004876e0_0e6
L_004876e0_0e4:
        xor eax, eax
L_004876e0_0e6:
        mov ecx, dword ptr [ebx + 4]
        mov dword ptr [ebx + 0xc], eax
        push ecx
        mov ecx, eax
        call callee_0044a770
        push 0x5c
        push ebp
        call formatter_text_find_last_005a2870
        inc eax
        push eax
        call callee_0046ccb0
        mov eax, dword ptr [global_006573ec]
        add esp, 0xc
        cmp eax, 4
        jne L_004876e0_12b
        mov edx, dword ptr [global_00657c80]
        push edx
        push 0x5c
        push ebp
        call formatter_text_find_last_005a2870
        add esp, 8
        inc eax
        push eax
        call callee_0046d330
        jmp L_004876e0_143
L_004876e0_12b:
        mov eax, dword ptr [global_00657430]
        push eax
        push 0x5c
        push ebp
        call formatter_text_find_last_005a2870
        add esp, 8
        inc eax
        push eax
        call callee_0046d600
L_004876e0_143:
        mov ecx, dword ptr [data_0065b2b8]
        add esp, 8
        lea edx, [esp + 0x10c]
        push 0x5d05ec
        push ecx
        push 0x5cc588
        push edx
        call formatter_entry_005a0fbf
        add esp, 0x10
        call callee_0047ee40
        mov ecx, dword ptr [startup_container_00628ba0]
        lea eax, [esp + 0x10c]
        push eax
        call callee_0047eba0
        push 8
        call callee_0047c180
        add esp, 4
        test eax, eax
        je L_004876e0_19d
        push 0xf
        push 0x46000000
        mov ecx, eax
        call callee_00483800
        jmp L_004876e0_19f
L_004876e0_19d:
        xor eax, eax
L_004876e0_19f:
        mov ecx, ebx
        mov dword ptr [ebx + 0x24], eax
        call callee_004879d0
        call callee_0047fd30
        mov ecx, dword ptr [ebx + 4]
        push ecx
        call callee_00480080
        mov edx, dword ptr [ebx]
        lea eax, [esp + 0xc]
        push edx
        push 0x5d05e4
        push eax
        call formatter_entry_005a0fbf
        add esp, 0x10
        lea ecx, [esp + 8]
        push ecx
        mov ecx, dword ptr [track_road_data_00628bc0]
        call callee_00481080
        pop ebp
        mov al, 1
        pop ebx
        add esp, 0x204
        ret 4
L_004876e0_1e9:
        pop ebp
        xor al, al
        pop ebx
        add esp, 0x204
        ret 4
    }
}
}
