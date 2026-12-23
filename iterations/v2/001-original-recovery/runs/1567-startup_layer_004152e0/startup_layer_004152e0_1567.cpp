// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004152e0_1567.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl application_main_function_004152e0() {
    __asm {
        sub esp, 0x1f4
        mov eax, dword ptr [data_006559ec]
        mov ecx, dword ptr [data_005e99b8]
        push ebx
        add eax, 0x2710
        xor ebx, ebx
        push edi
        mov dword ptr [esp + 0xc], eax
        mov dword ptr [esp + 0x10], ebx
        mov dword ptr [data_006559f8], ebx
        mov dword ptr [data_00606ab8], 1
        mov dword ptr [data_00606ac8], ecx
        call render_event_default_callback_005367b0
        lea ecx, [esp + 0x1c]
        call callee_00468e60
        lea ecx, [esp + 0x1c]
        call callee_004689c0
        call callee_004a8dc0
        push ebx
        call application_main_function_005366e0
        cmp dword ptr [global_00657424], 2
        sete dl
        push edx
        call callee_00426a80
        add esp, 8
        call callee_00427c50
        cmp dword ptr [application_core_address_006573e8], 3
        jne L_004152e0_110
        mov ecx, dword ptr [application_core_address_00628c70]
        cmp ecx, ebx
        je L_004152e0_09b
        cmp dword ptr [ecx + 8], ebx
        je L_004152e0_09b
        cmp byte ptr [ecx + 0xbf], bl
        jne L_004152e0_09b
        call network_sync_barrier_0048cdf0
L_004152e0_09b:
        call callee_00415e00
        mov eax, dword ptr [application_core_address_00628c70]
        cmp eax, ebx
        je L_004152e0_108
        cmp dword ptr [eax + 8], ebx
        je L_004152e0_0d8
        cmp byte ptr [eax + 0xbf], bl
        jne L_004152e0_0d8
        cmp byte ptr [eax + 0xbe], bl
        je L_004152e0_0d8
        cmp dword ptr [eax + 0xdc], ebx
        jl L_004152e0_0d8
        cmp byte ptr [eax + 0xc5], bl
        jne L_004152e0_0d8
        call callee_0048d3a0
L_004152e0_0d3:
        mov eax, dword ptr [application_core_address_00628c70]
L_004152e0_0d8:
        cmp eax, ebx
        je L_004152e0_108
        cmp dword ptr [eax + 8], ebx
        je L_004152e0_108
        cmp byte ptr [eax + 0xbf], bl
        jne L_004152e0_108
        cmp byte ptr [eax + 0xbe], bl
        je L_004152e0_108
        cmp dword ptr [eax + 0xdc], ebx
        jl L_004152e0_108
        cmp byte ptr [eax + 0xc4], bl
        je L_004152e0_108
        call startup_sequence_call_004b0fa0
        jmp L_004152e0_0d3
L_004152e0_108:
        mov dword ptr [data_006559f8], ebx
        jmp L_004152e0_115
L_004152e0_110:
        call callee_00415e00
L_004152e0_115:
        mov eax, dword ptr [data_00606a8c]
        mov byte ptr [esp + 0xb], bl
        cmp eax, ebx
        mov byte ptr [data_00606ad8], bl
        jne L_004152e0_a45
        push ebp
        push esi
L_004152e0_12e:
        call startup_sequence_call_004b0fa0
        cmp dword ptr [data_00606aa4], ebx
        je L_004152e0_145
        call callee_00412e70
        call callee_00413800
L_004152e0_145:
        mov eax, dword ptr [application_core_address_00628c70]
        mov esi, dword ptr [data_006559ec]
        cmp eax, ebx
        je L_004152e0_1c4
        cmp dword ptr [eax + 8], ebx
        je L_004152e0_1c4
        cmp byte ptr [eax + 0xbf], bl
        jne L_004152e0_1c4
        mov dl, byte ptr [eax + 0xbe]
        cmp dl, bl
        je L_004152e0_1c4
        mov ecx, dword ptr [eax + 0xdc]
        cmp ecx, ebx
        jl L_004152e0_1c4
        cmp dword ptr [data_00657408], ebx
        jne L_004152e0_1b7
        cmp dl, bl
        je L_004152e0_18d
        cmp ecx, ebx
        jl L_004152e0_18d
        mov eax, dword ptr [eax + 0xf0]
        jmp L_004152e0_18f
L_004152e0_18d:
        xor eax, eax
L_004152e0_18f:
        mov ecx, dword ptr [data_006559f8]
        lea eax, [eax + eax + 1]
        mov dword ptr [esp + 0x20], eax
        cmp ecx, eax
        mov dword ptr [esp + 0x1c], ecx
        lea eax, [esp + 0x1c]
        jl L_004152e0_1ad
        lea eax, [esp + 0x20]
L_004152e0_1ad:
        mov eax, dword ptr [eax]
        dec eax
        mov dword ptr [data_00606a9c], eax
        jmp L_004152e0_1f4
L_004152e0_1b7:
        mov eax, dword ptr [data_006559f8]
        dec eax
        mov dword ptr [data_00606a9c], eax
        jmp L_004152e0_1f4
L_004152e0_1c4:
        mov ecx, dword ptr [data_005cc818]
        mov ebp, dword ptr [esp + 0x14]
        lea eax, [ecx + ecx]
        mov ecx, dword ptr [esp + 0x18]
        mov edx, eax
        mov dword ptr [data_00606a9c], eax
        sub edx, ecx
        mov ecx, esi
        sub ecx, ebp
        cmp ecx, edx
        jle L_004152e0_1ec
        inc eax
        mov dword ptr [data_00606a9c], eax
L_004152e0_1ec:
        mov dword ptr [esp + 0x14], esi
        mov dword ptr [esp + 0x18], eax
L_004152e0_1f4:
        mov ecx, dword ptr [data_005e99b8]
        mov edx, dword ptr [data_00606ac8]
        mov esi, ecx
        sub esi, edx
        cmp esi, 0x10
        jle L_004152e0_21b
        mov dword ptr [data_00606ac8], ecx
        mov edi, 1
        mov esi, 2
        jmp L_004152e0_234
L_004152e0_21b:
        cmp edx, ecx
        jg L_004152e0_934
        mov edi, 1
        mov esi, 2
        jmp L_004152e0_234
L_004152e0_22f:
        mov eax, dword ptr [data_00606a9c]
L_004152e0_234:
        cmp dword ptr [data_00606a8c], ebx
        jne L_004152e0_87d
        call callee_00425ef0
        dec eax
        cmp eax, 0x1a
        ja L_004152e0_4ee
        xor edx, edx
        mov dl, byte ptr [eax + data_00415d9c]
        jmp dword ptr [edx*4 + data_00415d54]
        mov eax, dword ptr [data_006559f0]
        add eax, 4
        mov dword ptr [data_00606ab4], eax
        call frame_pump_boundary_004ab150
        mov byte ptr [data_005cc81c], 1
        mov dword ptr [data_00606a90], edi
        call application_main_function_00412030
        jmp L_004152e0_4ee
        mov ebp, dword ptr [data_006197f8]
        call callee_00427c60
        lea ecx, [esp + 0x84]
        mov dword ptr [data_00606aa4], edi
        call application_setup_context_construct_004d1a90
        push 0x10
        push 0x2000
        push 0x5cc80c
        call allocate_00531ca0
        mov esi, eax
        add esp, 0xc
        mov dword ptr [esi], ebx
        call application_main_function_00412030
        call application_sim_boundary_00412cd0
        push edi
        push esi
        push 0x5cc804
        lea ecx, [esp + 0x90]
        call application_context_core_candidate_004d3420
        cmp eax, ebx
        mov byte ptr [application_core_address_00619800], bl
        jne L_004152e0_3b4
        call application_sim_boundary_00412e60
        call callee_00412e00
        mov eax, dword ptr [esi]
        mov edi, esi
        cmp eax, ebx
        je L_004152e0_30f
L_004152e0_2f9:
        push edi
        call fe_apply_004b4b80
        push edi
        call fe_record_words_004b4cd0
        lea edi, [edi + eax*4]
        add esp, 8
        cmp dword ptr [edi], ebx
        jne L_004152e0_2f9
L_004152e0_30f:
        call callee_00411760
        mov ecx, dword ptr [data_00657cb8]
        push 0x657cbc
        push ecx
        call application_sim_boundary_004ae470
        add esp, 8
        call startup_sequence_call_004121b0
        call callee_004267a0
        mov edx, dword ptr [render_display_requested_mode_00657a50]
        mov eax, dword ptr [render_display_requested_height_00657a4c]
        mov ecx, dword ptr [render_display_requested_width_00657a48]
        push 2
        push edx
        push eax
        push ecx
        mov ecx, dword ptr [application_core_address_00628130]
        call render_display_reconfigure_00467fc0
        call render_mode_update_state_0044ed10
        mov eax, dword ptr [render_mode_setting_00657d5c]
        mov ecx, dword ptr [data_00628140]
        cmp eax, ebx
        setne dl
        push edx
        call callee_00468e30
        mov eax, dword ptr [data_006197f8]
        cmp ebp, eax
        je L_004152e0_388
        mov ecx, dword ptr [application_core_address_0061976c]
        push eax
        call callee_0044bad0
        call callee_0044b080
L_004152e0_388:
        push 0x657444
        call startup_sequence_text_0044df10
        mov eax, dword ptr [application_core_address_00628130]
        add esp, 4
        mov ecx, dword ptr [eax + 0x74]
        call game_setup_movie_service_end_00536050
        mov dword ptr [data_00606aa4], ebx
        call callee_00427c50
        mov edi, 1
        jmp L_004152e0_3fa
L_004152e0_3b4:
        mov dword ptr [fe_enabled_0065b298], ebx
        mov byte ptr [data_00606ad8], 1
        call callee_004ab270
        call callee_004120f0
        mov eax, dword ptr [global_005e99f4]
        mov dword ptr [data_00606a90], ebx
        cmp eax, 2
        mov dword ptr [data_00606a8c], edi
        mov dword ptr [global_00606a88], ebx
        jge L_004152e0_3fa
        push edi
        mov dword ptr [global_00657424], 3
        call callee_00416ac0
        add esp, 4
L_004152e0_3fa:
        push esi
        call application_core_effect_00531f90
        add esp, 4
        lea ecx, [esp + 0x84]
        call application_setup_context_destroy_004d1ba0
        mov esi, 2
        jmp L_004152e0_4ee
        cmp dword ptr [data_00606a98], ebx
        jne L_004152e0_426
        call frame_pump_boundary_004ab200
L_004152e0_426:
        mov byte ptr [data_005cc81c], bl
        mov dword ptr [data_00606a90], ebx
        call callee_00412090
        call callee_00426a40
        jmp L_004152e0_4ee
        call callee_004ab360
        call callee_00412090
        mov dword ptr [data_00606a90], edi
        mov dword ptr [data_00606a8c], edi
        mov dword ptr [global_00606a88], edi
        mov dword ptr [global_00657424], ebx
        mov dword ptr [global_005e99f4], ebx
        jmp L_004152e0_85f
        mov dword ptr [fe_enabled_0065b298], ebx
        call callee_004ab270
        call callee_004120f0
        mov eax, dword ptr [global_005e99f4]
        mov dword ptr [data_00606a90], ebx
        cmp eax, esi
        mov dword ptr [data_00606a8c], edi
        mov dword ptr [global_00606a88], ebx
        jge L_004152e0_4f4
        push edi
        mov dword ptr [global_00657424], 3
        call callee_00416ac0
        jmp L_004152e0_4eb
        push 8
        jmp L_004152e0_4e6
        push edi
        jmp L_004152e0_4e6
        push 3
        jmp L_004152e0_4e6
        push esi
        jmp L_004152e0_4e6
        push 4
        jmp L_004152e0_4e6
        push 5
        jmp L_004152e0_4e6
        push 6
        jmp L_004152e0_4e6
        push 7
        jmp L_004152e0_4e6
        push ebx
        mov dword ptr [data_00606a8c], edi
        call callee_00414850
        push edi
        call callee_00416ac0
        add esp, 8
        jmp L_004152e0_4ee
        push 9
        jmp L_004152e0_4e6
        push 0xa
L_004152e0_4e6:
        call callee_00414850
L_004152e0_4eb:
        add esp, 4
L_004152e0_4ee:
        cmp dword ptr [global_005e99f4], esi
L_004152e0_4f4:
        jne L_004152e0_569
        cmp dword ptr [data_00606a90], ebx
        jne L_004152e0_569
        mov ecx, dword ptr [global_00657428]
        mov eax, dword ptr [data_00606868]
        cmp ecx, ebx
        mov dword ptr [data_00606a8c], eax
        je L_004152e0_519
        call callee_004ab360
        jmp L_004152e0_569
L_004152e0_519:
        mov ecx, dword ptr [data_00606a98]
        cmp eax, ebx
        je L_004152e0_539
        cmp ecx, ebx
        je L_004152e0_539
        mov dword ptr [data_00606a98], ebx
        call callee_004ab270
        call callee_004120f0
        jmp L_004152e0_569
L_004152e0_539:
        mov eax, dword ptr [data_00606860]
        cmp ecx, eax
        je L_004152e0_569
        cmp eax, ebx
        mov dword ptr [data_00606a98], eax
        je L_004152e0_55e
        call view_route_finish_00463c30
        call frame_pump_boundary_004ab150
        mov byte ptr [data_005cc81c], 1
        jmp L_004152e0_569
L_004152e0_55e:
        call frame_pump_boundary_004ab200
        mov byte ptr [data_005cc81c], bl
L_004152e0_569:
        cmp dword ptr [data_00606a8c], ebx
        jne L_004152e0_85f
        call startup_route_call_00426a60
        test al, al
        je L_004152e0_5c2
        cmp dword ptr [global_005e99f4], esi
        jge L_004152e0_5c2
        push edi
        push 0xa
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_59a
        call callee_00461790
L_004152e0_59a:
        push edi
        push 0xc
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_5ae
        call callee_004617a0
L_004152e0_5ae:
        push edi
        push 0xb
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_5c2
        call callee_004617b0
L_004152e0_5c2:
        push edi
        push 0xd
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_68e
        mov ecx, dword ptr [data_00606adc]
        mov edx, dword ptr [engine_service_root_0065b360]
        push ecx
        push edx
        lea eax, [esp + 0x3c]
        push 0x5cc7d4
        push eax
        call application_core_effect_005a0fbf
        mov edx, dword ptr [data_005de658]
        mov eax, dword ptr [data_005de654]
        xor ecx, ecx
        push ebx
        mov cl, byte ptr [window_shutdown_source_005de65d]
        push ecx
        push edx
        push eax
        call render_display_texture_create_00535950
        mov esi, eax
        call callee_00534530
        mov ecx, dword ptr [esi + 0x28]
        push ecx
        call callee_00535620
        add esp, 0x24
        call splash_progress_driver_frame_end_00534550
        push ebx
        push ebx
        push 0xf
        call callee_00535380
        mov edx, dword ptr [esi + 0x28]
        add esp, 4
        push eax
        push edx
        call callee_00534d40
        mov edi, eax
        push ebx
        push edi
        call callee_005345a0
        mov ebp, eax
        push ebp
        call render_display_texture_bind_00534480
        lea eax, [esp + 0x50]
        push eax
        push 1
        call callee_00534310
        call splash_progress_driver_frame_end_00534550
        push ebp
        call render_display_release_texture_00533f80
        push esi
        call render_display_release_texture_00533f80
        push edi
        call application_core_effect_00531f90
        mov eax, dword ptr [data_00606adc]
        add esp, 0x30
        inc eax
        cmp eax, 0x63
        mov dword ptr [data_00606adc], eax
        jl L_004152e0_689
        mov dword ptr [data_00606adc], ebx
L_004152e0_689:
        mov edi, 1
L_004152e0_68e:
        push edi
        push 0xe
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_6a2
        call callee_00425750
L_004152e0_6a2:
        cmp dword ptr [data_00606a90], ebx
        jne L_004152e0_851
        push edi
        push 0xf
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_6c2
        call callee_0044f220
L_004152e0_6c2:
        push edi
        push 0x10
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_6e9
        call scene_flare_table_get_0045dd80
        mov ecx, eax
        cmp byte ptr [ecx + 0x60], bl
        je L_004152e0_6e4
        call callee_0045dbb0
        jmp L_004152e0_6e9
L_004152e0_6e4:
        call callee_0045db90
L_004152e0_6e9:
        push edi
        push 0x18
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_6fd
        call callee_004273b0
L_004152e0_6fd:
        push edi
        push 0x1c
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_711
        call callee_00426740
L_004152e0_711:
        push edi
        push 0x1d
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_725
        call callee_00427600
L_004152e0_725:
        push edi
        push 0x19
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_763
        call callee_00427ac0
        test al, al
        je L_004152e0_763
        mov ecx, dword ptr [data_006559f0]
        add ecx, 4
        mov dword ptr [data_00606ab4], ecx
        call frame_pump_boundary_004ab150
        mov byte ptr [data_005cc81c], 1
        mov dword ptr [data_00606a90], edi
        call application_main_function_00412030
L_004152e0_763:
        push edi
        push 0x1a
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_777
        call callee_00427550
L_004152e0_777:
        push edi
        push 0x1b
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_78b
        call callee_00427360
L_004152e0_78b:
        push edi
        push 0x1e
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_79f
        call callee_00427630
L_004152e0_79f:
        push edi
        push 0x1f
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_7b3
        call callee_004275d0
L_004152e0_7b3:
        push edi
        push 0x11
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_7c7
        call callee_004ab4e0
L_004152e0_7c7:
        push edi
        push 0x12
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_7db
        call callee_004ad790
L_004152e0_7db:
        push edi
        push 0x17
        call callee_004138d0
        add esp, 8
        test eax, eax
        je L_004152e0_81a
        cmp dword ptr [global_005e99f4], 2
        jge L_004152e0_81a
        mov eax, dword ptr [application_core_address_00628c70]
        cmp eax, ebx
        je L_004152e0_811
        cmp dword ptr [eax + 8], ebx
        je L_004152e0_811
        cmp byte ptr [eax + 0xbf], bl
        jne L_004152e0_811
        cmp byte ptr [eax + 0xbd], bl
        jne L_004152e0_81a
L_004152e0_811:
        push ebx
        call callee_00465a60
        add esp, 4
L_004152e0_81a:
        push ebx
        push 0x16
        call callee_004138d0
        push ebx
        push 0x15
        mov dword ptr [data_005e99a8], eax
        call callee_004138d0
        push ebx
        push 0x13
        mov dword ptr [data_005e99ac], eax
        call callee_004138d0
        push ebx
        push 0x14
        mov dword ptr [data_005e99b0], eax
        call callee_004138d0
        add esp, 0x20
        mov dword ptr [data_005e99b4], eax
L_004152e0_851:
        push edi
        call callee_00415110
        add esp, 4
        mov esi, 2
L_004152e0_85f:
        mov eax, dword ptr [data_00606ac8]
        mov ecx, dword ptr [data_005e99b8]
        inc eax
        cmp eax, ecx
        mov dword ptr [data_00606ac8], eax
        jle L_004152e0_22f
        mov eax, dword ptr [data_00606a9c]
L_004152e0_87d:
        mov cl, byte ptr [data_00606ad8]
        xor edx, edx
        cmp cl, bl
        mov ecx, dword ptr [data_00606a90]
        setne dl
        cmp ecx, ebx
        mov dword ptr [data_00606aac], edx
        jne L_004152e0_989
        cmp dword ptr [data_00606a98], ebx
        jne L_004152e0_989
        cmp dword ptr [data_00606a8c], ebx
        jne L_004152e0_989
        mov ecx, dword ptr [data_00606aa0]
        cmp ecx, eax
        jle L_004152e0_8d6
        mov edx, dword ptr [data_00606ae4]
        mov esi, dword ptr [data_006559ec]
        cmp edx, esi
        jne L_004152e0_8d6
        mov dword ptr [data_00606aac], edi
L_004152e0_8d6:
        mov edx, dword ptr [data_006559ec]
        cmp ecx, eax
        mov dword ptr [data_00606ae4], edx
        jg L_004152e0_98e
        mov edi, 2
        mov esi, 1
L_004152e0_8f4:
        test cl, 1
        jne L_004152e0_90a
        sar ecx, 1
        push ecx
        call callee_00415ef0
        mov ecx, dword ptr [data_00606aa0]
        add esp, 4
L_004152e0_90a:
        mov eax, dword ptr [global_005e99f4]
        mov dword ptr [data_00606ad4], ebx
        cmp eax, edi
        jne L_004152e0_968
        mov eax, dword ptr [data_00606864]
        cmp eax, edi
        je L_004152e0_968
        cmp eax, esi
        jne L_004152e0_93e
        and ecx, 0x80000003
        jns L_004152e0_94f
        dec ecx
        or ecx, 0xfffffffc
        jmp L_004152e0_94e
L_004152e0_934:
        mov edi, 1
        jmp L_004152e0_87d
L_004152e0_93e:
        cmp eax, ebx
        jne L_004152e0_95e
        and ecx, 0x80000001
        jns L_004152e0_94f
        dec ecx
        or ecx, 0xfffffffe
L_004152e0_94e:
        inc ecx
L_004152e0_94f:
        je L_004152e0_968
L_004152e0_951:
        mov dword ptr [data_00606ad4], esi
        call view_route_finish_00463c30
        jmp L_004152e0_96d
L_004152e0_95e:
        cmp eax, 3
        jne L_004152e0_951
        call callee_00414ff0
L_004152e0_968:
        call callee_00414ff0
L_004152e0_96d:
        mov ecx, dword ptr [data_00606aa0]
        mov eax, dword ptr [data_00606a9c]
        inc ecx
        cmp ecx, eax
        mov dword ptr [data_00606aa0], ecx
        jle L_004152e0_8f4
        jmp L_004152e0_98e
L_004152e0_989:
        call view_route_finish_00463c30
L_004152e0_98e:
        cmp dword ptr [data_00606aac], ebx
        jne L_004152e0_99f
        lea ecx, [esp + 0x24]
        call callee_004689c0
L_004152e0_99f:
        call callee_00413940
        test eax, eax
        mov esi, 3
        jne L_004152e0_9e6
        cmp dword ptr [application_core_address_006573e8], esi
        jne L_004152e0_9d3
        mov eax, dword ptr [application_core_address_00628c70]
        cmp eax, ebx
        je L_004152e0_9d3
        cmp dword ptr [eax + 8], ebx
        je L_004152e0_9d3
        cmp byte ptr [eax + 0xbf], bl
        jne L_004152e0_9d3
        cmp byte ptr [eax + 0xc5], bl
        jne L_004152e0_9e6
L_004152e0_9d3:
        cmp dword ptr [global_005e99f4], esi
        jne L_004152e0_a08
        cmp dword ptr [startup_sequence_word_00606ac4], 0x40
        jle L_004152e0_a08
        jmp L_004152e0_9f8
L_004152e0_9e6:
        cmp dword ptr [global_005e99f4], esi
        je L_004152e0_9f8
        push 1
        call callee_00416ac0
        add esp, 4
L_004152e0_9f8:
        mov dword ptr [data_00606a8c], 1
        mov dword ptr [global_00657424], esi
L_004152e0_a08:
        cmp dword ptr [application_core_address_006573e8], esi
        jne L_004152e0_a37
        mov eax, dword ptr [data_0065741c]
        push eax
        call callee_0048d7f0
        add esp, 4
        test eax, eax
        jle L_004152e0_a37
        cmp byte ptr [esp + 0x13], bl
        jne L_004152e0_a37
        push 1
        mov byte ptr [esp + 0x17], 1
        call callee_00426a80
        add esp, 4
L_004152e0_a37:
        cmp dword ptr [data_00606a8c], ebx
        je L_004152e0_12e
        pop esi
        pop ebp
L_004152e0_a45:
        mov eax, dword ptr [global_005e99f4]
        pop edi
        cmp eax, 2
        pop ebx
        jge L_004152e0_a5d
        mov ecx, dword ptr [data_00657e6c]
        mov dword ptr [data_00657e70], ecx
L_004152e0_a5d:
        call callee_00427c60
        lea ecx, [esp + 0x14]
        call callee_00468f30
        add esp, 0x1f4
        ret
    }
}
}
