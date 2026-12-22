// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_443760.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00443760() {
    __asm {
        sub esp, 0xa4
        push ebx
        push esi
        push edi
        push 4
        call startup_network_allocate_0059ef90
        xor ebx, ebx
        add esp, 4
        cmp eax, ebx
        je L_00443760_027
        mov ecx, eax
        call child_0043fef0
        mov dword ptr [sky_global_00611614], eax
        jmp L_00443760_02d
L_00443760_027:
        mov dword ptr [sky_global_00611614], ebx
L_00443760_02d:
        push 0xc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00443760_055
        mov ecx, dword ptr [data_00628130]
        push 3
        mov ecx, dword ptr [ecx + 0x74]
        push ecx
        mov ecx, eax
        call scene_stage_table_ctor_0044d0b0
        mov dword ptr [sky_global_006115e8], eax
        jmp L_00443760_05b
L_00443760_055:
        mov dword ptr [sky_global_006115e8], ebx
L_00443760_05b:
        mov edx, dword ptr [data_0065b300]
        lea eax, [esp + 0x14]
        push edx
        push offset string_005cddb0
        push eax
        call formatter_entry_005a0fbf
        add esp, 0xc
        lea ecx, [esp + 0x14]
        push 0x10000
        push ecx
        mov ecx, dword ptr [sky_global_006115e8]
        call scene_stage_table_load_0044d270
        push offset application_state_006573e8 + 0x5c
        call child_00441070
        mov esi, dword ptr [render_service_ops_005dec08]
        push offset table_005dec18
        call render_service_set_ops_0053c8d0
        mov edx, dword ptr [data_0065b300]
        lea eax, [esp + 0x1c]
        push edx
        push offset string_005cdda0
        push eax
        call formatter_entry_005a0fbf
        lea ecx, [esp + 0x28]
        push ebx
        push ecx
        call resource_open_0059d8e0
        push eax
        mov dword ptr [sky_global_00611600], eax
        call render_debug_font_create_0053c6c0
        mov edx, dword ptr [data_0065b300]
        mov dword ptr [sky_global_006115fc], eax
        push edx
        lea eax, [esp + 0x38]
        push offset string_005cdd90
        push eax
        call formatter_entry_005a0fbf
        lea ecx, [esp + 0x40]
        push ebx
        push ecx
        call resource_open_0059d8e0
        push eax
        mov dword ptr [sky_global_00611608], eax
        call render_debug_font_create_0053c6c0
        push esi
        mov dword ptr [sky_global_00611604], eax
        call render_service_set_ops_0053c8d0
        push 0x28
        call startup_network_allocate_0059ef90
        add esp, 0x40
        cmp eax, ebx
        je L_00443760_133
        mov edx, dword ptr [data_00628130]
        push 3
        mov ecx, dword ptr [edx + 0x74]
        push ecx
        mov ecx, eax
        call child_0044a5e0
        mov dword ptr [sky_global_006115ec], eax
        jmp L_00443760_139
L_00443760_133:
        mov dword ptr [sky_global_006115ec], ebx
L_00443760_139:
        push 0x14
        call application_allocate_array_0059eff0
        push 0x6c
        mov dword ptr [sky_global_0061160c], eax
        call application_allocate_array_0059eff0
        add esp, 8
        cmp eax, ebx
        je L_00443760_19a
        mov esi, 2
        lea edi, [eax + 4]
        mov dword ptr [eax], esi
        mov eax, edi
        mov ecx, esi
        mov edx, 0x613
L_00443760_166:
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        mov dword ptr [eax + 0xc], ebx
        mov dword ptr [eax + 0x10], ebx
        mov byte ptr [eax + 0x14], bl
        mov byte ptr [eax + 0x15], bl
        mov dword ptr [eax + 0x18], ebx
        mov dword ptr [eax + 0x1c], edx
        mov dword ptr [eax + 0x20], esi
        mov dword ptr [eax + 0x28], ebx
        mov dword ptr [eax + 0x2c], ebx
        mov dword ptr [eax + 0x30], ebx
        add eax, 0x34
        dec ecx
        jne L_00443760_166
        mov dword ptr [sky_global_00611610], edi
        jmp L_00443760_1a0
L_00443760_19a:
        mov dword ptr [sky_global_00611610], ebx
L_00443760_1a0:
        xor esi, esi
L_00443760_1a2:
        mov eax, dword ptr [esi + table_005cdafc]
        mov ecx, dword ptr [data_0065b300]
        push eax
        push ecx
        lea edx, [esp + 0x1c]
        push offset string_005cccc8
        push edx
        call formatter_entry_005a0fbf
        lea eax, [esp + 0x24]
        push ebx
        push eax
        call resource_open_0059d8e0
        mov ecx, dword ptr [sky_global_0061160c]
        add esi, 4
        add esp, 0x18
        cmp esi, 0x14
        mov dword ptr [esi + ecx - 4], eax
        jb L_00443760_1a2
        lea ecx, [esp + 0x94]
        call render_resource_node_state_ctor_005379d0
        mov eax, dword ptr [sky_global_00611610]
        mov edx, dword ptr [sky_global_006115ec]
        lea ecx, [esp + 0x94]
        mov edi, 3
        mov dword ptr [eax + 0x2c], edx
        mov dword ptr [eax + 0x30], ecx
        mov dword ptr [eax + 0x20], edi
        mov dword ptr [eax + 0x24], 0x8000
        mov edx, dword ptr [sky_global_0061160c]
        push ebx
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ecx + 0x14]
        add eax, ecx
        push eax
        call child_005345a0
        mov ecx, dword ptr [sky_global_00611610]
        add esp, 8
        mov esi, eax
        push ebx
        push esi
        call child_00447920
        push esi
        call render_display_release_texture_00533f80
        mov eax, dword ptr [sky_global_00611610]
        mov ecx, dword ptr [sky_global_006115ec]
        add eax, 0x34
        lea edx, [esp + 0x98]
        add esp, 4
        mov dword ptr [eax + 0x2c], ecx
        mov dword ptr [eax + 0x30], edx
        mov dword ptr [eax + 0x20], edi
        mov dword ptr [eax + 0x24], 0x8001
        mov eax, dword ptr [data_0065b928]
        cmp eax, ebx
        mov eax, offset string_005cdd88
        jne L_00443760_279
        mov eax, offset string_005cdd80
L_00443760_279:
        push eax
        mov eax, dword ptr [sky_global_0061160c]
        mov ecx, dword ptr [eax + 4]
        push ecx
        call shape_find_entry_0053c640
        mov esi, eax
        push 0x10
        push 0x115c
        movsx edx, word ptr [esi + 6]
        movsx eax, word ptr [esi + 4]
        push edx
        push eax
        call render_display_texture_create_00535950
        push ebx
        push ebx
        push ebx
        push 0x115c
        mov edi, eax
        push ebx
        push esi
        push edi
        call callee_00444130
        mov ecx, dword ptr [sky_global_00611610]
        add esp, 0x34
        add ecx, 0x34
        push ebx
        push edi
        call child_00447920
        push edi
        call render_display_release_texture_00533f80
        mov edx, dword ptr [data_0065b300]
        lea eax, [esp + 0x18]
        push edx
        push offset string_005cdd70
        push eax
        mov dword ptr [esp + 0x1c], ebx
        mov dword ptr [esp + 0x20], ebx
        call formatter_entry_005a0fbf
        add esp, 0x10
        lea ecx, [esp + 0x14]
        push ecx
        lea ecx, [esp + 0x10]
        call child_005239b0
        test al, al
        je L_00443760_3dc
        mov edx, dword ptr [esp + 0xc]
        push offset string_005cdad8
        push edx
        call child_00523e20
        add esp, 8
        test eax, eax
        jl L_00443760_3dc
        push 1
        push offset string_005cd658
        lea ecx, [esp + 0x14]
        call child_00523ad0
        cmp eax, ebx
        mov dword ptr [sky_global_006115f8], eax
        jbe L_00443760_3dc
        lea eax, [eax + eax*8]
        shl eax, 1
        push eax
        call application_allocate_array_0059eff0
        mov ecx, dword ptr [sky_global_006115f8]
        mov dword ptr [sky_global_006115f4], eax
        add esp, 4
        xor eax, eax
        cmp ecx, ebx
        jbe L_00443760_3dc
        push ebp
        xor edi, edi
L_00443760_35f:
        lea ebp, [eax + 1]
        lea ecx, [esp + 0x18]
        push ebp
        push offset string_005cdd64
        push ecx
        call formatter_entry_005a0fbf
        mov eax, dword ptr [esp + 0x1c]
        lea edx, [esp + 0x24]
        push edx
        push eax
        call child_00523e20
        add esp, 0x14
        xor esi, esi
L_00443760_386:
        push esi
        lea ecx, [esp + 0x1c]
        push offset string_005cdd5c
        push ecx
        call formatter_entry_005a0fbf
        add esp, 0xc
        xor eax, eax
        cmp esi, 0xe
        je L_00443760_3a5
        cmp esi, 0xf
        jne L_00443760_3aa
L_00443760_3a5:
        mov eax, 3
L_00443760_3aa:
        lea edx, [esp + 0x18]
        push eax
        push edx
        lea ecx, [esp + 0x18]
        call child_00523ad0
        mov ecx, dword ptr [sky_global_006115f4]
        inc esi
        cmp esi, 0x12
        lea edx, [edi + ecx]
        mov byte ptr [edx + esi - 1], al
        jl L_00443760_386
        mov ecx, dword ptr [sky_global_006115f8]
        mov eax, ebp
        add edi, 0x12
        cmp eax, ecx
        jb L_00443760_35f
        pop ebp
L_00443760_3dc:
        lea ecx, [esp + 0xc]
        call child_00523aa0
        pop edi
        pop esi
        pop ebx
        add esp, 0xa4
        ret
    }
}
}
