// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00463410_1442.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00463410(unsigned int) {
    __asm {
        sub esp, 0x40
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x50]
        mov eax, esi
        shl eax, 5
        add eax, esi
        lea esi, [esi + eax*2]
        shl esi, 2
        mov ecx, dword ptr [esi + view_slot_table_00627e80+4]
        mov ebp, dword ptr [esi + view_slot_table_00627e80]
        lea ebx, [esi + view_slot_table_00627e80+0x24]
        add ecx, 0x330
        push ebx
        push ecx
        mov dword ptr [esp + 0x18], ebp
        call vec3_distance_005323a0
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        push ebx
        fnstsw ax
        test ah, 1
        je L_00463410_064
        mov edx, dword ptr [esi + view_slot_table_00627e80+4]
        add edx, 0x330
        push edx
        call vec3_distance_005323a0
        add esp, 8
        fchs
        jmp L_00463410_078
L_00463410_064:
        mov eax, dword ptr [esi + view_slot_table_00627e80+4]
        add eax, 0x330
        push eax
        call vec3_distance_005323a0
        add esp, 8
L_00463410_078:
        movsx eax, word ptr [ebp + 8]
        fstp dword ptr [esp + 0x14]
        mov edx, dword ptr [track_road_data_00628bc0]
        lea ecx, [eax + eax*4]
        mov eax, dword ptr [edx + 0xc]
        lea edx, [ebp + 0x37c]
        shl ecx, 4
        lea ecx, [ecx + eax + 0x1c]
        push ecx
        push edx
        call vec3_dot_00532910
        mov edx, dword ptr [application_state_006573e8 + 0x48]
        add esp, 8
        test edx, edx
        je L_00463410_0af
        fchs
L_00463410_0af:
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00463410_0c5
        or ecx, 0xffffffff
        mov dword ptr [esp + 0xc], ecx
        jmp L_00463410_0d1
L_00463410_0c5:
        mov dword ptr [esp + 0xc], 1
        mov ecx, dword ptr [esp + 0xc]
L_00463410_0d1:
        fld dword ptr [ebp + 0xd60]
        fcomp dword ptr [rectangle_zero_005b23f8]
        test edx, edx
        fnstsw ax
        je L_00463410_0ea
        test ah, 0x41
        jne L_00463410_0f5
        jmp L_00463410_0ef
L_00463410_0ea:
        test ah, 1
        je L_00463410_0f5
L_00463410_0ef:
        neg ecx
        mov dword ptr [esp + 0xc], ecx
L_00463410_0f5:
        mov eax, dword ptr [frame_reset_word_00606a98]
        test eax, eax
        je L_00463410_10b
        mov eax, dword ptr [fe_loop_word_00606870]
        test eax, eax
        je L_00463410_637
L_00463410_10b:
        mov eax, dword ptr [entry_fe_frame_word_00606ad4]
        test eax, eax
        jne L_00463410_637
        push edi
        lea edi, [esi + view_slot_table_00627e80+0xdc]
        push ebx
        mov ecx, edi
        call sector_track_relocate_00474440
        movsx ebx, word ptr [ebp + 8]
        movsx ecx, word ptr [edi]
        mov edi, ebx
        sub edi, ecx
        test edi, edi
        jle L_00463410_13a
        mov ebp, edi
        jmp L_00463410_13e
L_00463410_13a:
        mov ebp, ecx
        sub ebp, ebx
L_00463410_13e:
        mov eax, dword ptr [track_road_data_00628bc0]
        mov eax, dword ptr [eax]
        mov dword ptr [esp + 0x1c], eax
        cdq
        sub eax, edx
        sar eax, 1
        cmp ebp, eax
        jle L_00463410_16e
        test edi, edi
        jle L_00463410_162
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, edi
        sub eax, ecx
        mov edi, eax
        jmp L_00463410_176
L_00463410_162:
        mov eax, dword ptr [esp + 0x1c]
        sub ecx, ebx
        sub eax, ecx
        mov edi, eax
        jmp L_00463410_176
L_00463410_16e:
        test edi, edi
        jg L_00463410_176
        sub ecx, ebx
        mov edi, ecx
L_00463410_176:
        fld dword ptr [session_scale_005b24a8]
        fsub dword ptr [esi + view_slot_table_00627e80+0xcc]
        fmul dword ptr [sky_effect_c_fifteen_005b243c]
        call audio_stream_ftol_005a0f98
        mov ecx, eax
        lea edx, [ecx + 3]
        cmp edi, edx
        jle L_00463410_2c5
        fld dword ptr [esi + view_slot_table_00627e80+0xcc]
        fcomp dword ptr [session_scale_005b24a8]
        fnstsw ax
        test ah, 1
        je L_00463410_2c5
        fld dword ptr [esp + 0x18]
        fcomp dword ptr [startup_route_ceiling_005b24dc]
        fnstsw ax
        test ah, 0x41
        jne L_00463410_2c5
        cmp dword ptr [fe_loop_word_00606850], 0x14
        je L_00463410_2c5
        lea edi, [ecx + 1]
        cmp edi, 8
        jle L_00463410_1e0
        mov edi, 8
L_00463410_1e0:
        mov ebp, dword ptr [esp + 0x10]
        test ebp, ebp
        jge L_00463410_1ea
        neg edi
L_00463410_1ea:
        xor ebx, ebx
        test edi, edi
        setg bl
        dec ebx
        and ebx, edi
L_00463410_1f4:
        test edi, edi
        jle L_00463410_201
        xor eax, eax
        cmp ebx, edi
        setl al
        jmp L_00463410_208
L_00463410_201:
        xor eax, eax
        test ebx, ebx
        setle al
L_00463410_208:
        test eax, eax
        je L_00463410_22a
        mov eax, dword ptr [esp + 0x14]
        push ebx
        movsx ecx, word ptr [eax + 8]
        push ecx
        mov ecx, dword ptr [track_road_data_00628bc0]
        call track_portal_query_004816f0
        test eax, eax
        jne L_00463410_228
        inc ebx
        jmp L_00463410_1f4
L_00463410_228:
        mov edi, ebx
L_00463410_22a:
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [track_road_data_00628bc0]
        sub edi, ebp
        push -1
        movsx eax, word ptr [edx + 8]
        push edi
        push eax
        call track_segment_advance_004817d0
        lea ecx, [esi + view_slot_table_00627e80+0xdc]
        mov edx, dword ptr [track_road_data_00628bc0]
        mov word ptr [ecx], ax
        mov edx, dword ptr [edx + 0xc]
        movsx eax, ax
        lea eax, [eax + eax*4]
        shl eax, 4
        lea eax, [eax + edx + 4]
        lea edx, [esi + view_slot_table_00627e80+0x24]
        mov edi, edx
        mov ebx, dword ptr [eax]
        mov dword ptr [edi], ebx
        mov ebx, dword ptr [eax + 4]
        mov dword ptr [edi + 4], ebx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [edi + 8], eax
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00463410_295
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        jmp L_00463410_29b
L_00463410_295:
        fld dword ptr [sky_select_three_005b2600]
L_00463410_29b:
        fadd dword ptr [esi + view_slot_table_00627e80+0x28]
        xor edi, edi
        push 1
        push edx
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        mov dword ptr [esi + view_slot_table_00627e80+0x60], edi
        mov dword ptr [esi + view_slot_table_00627e80+0x64], edi
        mov dword ptr [esi + view_slot_table_00627e80+0x68], edi
        call sector_track_step_00474060
        jmp L_00463410_2df
L_00463410_2c5:
        lea eax, [esi + view_slot_table_00627e80+0x24]
        push 1
        push eax
        lea ecx, [esi + view_slot_table_00627e80+0xdc]
        call sector_track_step_00474060
        mov ebp, dword ptr [esp + 0x10]
        xor edi, edi
L_00463410_2df:
        mov eax, dword ptr [fe_loop_word_00606850]
        mov ecx, dword ptr [track_road_data_00628bc0]
        cmp eax, 0x14
        jne L_00463410_34a
        movsx eax, word ptr [esi + view_slot_table_00627e80+0xdc]
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        lea edx, [eax + eax*4]
        mov eax, dword ptr [ecx + 0xc]
        fcomp dword ptr [rectangle_zero_005b23f8]
        shl edx, 4
        lea edx, [edx + eax + 4]
        mov eax, dword ptr [edx]
        mov dword ptr [esp + 0x20], eax
        mov eax, dword ptr [edx + 4]
        mov dword ptr [esp + 0x24], eax
        mov edx, dword ptr [edx + 8]
        fnstsw ax
        mov dword ptr [esp + 0x28], edx
        test ah, 0x40
        jne L_00463410_33a
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        fadd dword ptr [esp + 0x24]
        fstp dword ptr [esp + 0x24]
        jmp L_00463410_368
L_00463410_33a:
        fld dword ptr [sky_select_three_005b2600]
        fadd dword ptr [esp + 0x24]
        fstp dword ptr [esp + 0x24]
        jmp L_00463410_368
L_00463410_34a:
        lea eax, [esi + view_slot_table_00627e80+0x24]
        mov edx, dword ptr [esi + view_slot_table_00627e80+0x24]
        mov dword ptr [esp + 0x20], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x24], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x28], eax
L_00463410_368:
        movsx eax, word ptr [esi + view_slot_table_00627e80+0xdc]
        push ebp
        push eax
        lea edx, [eax + ebp]
        mov dword ptr [esp + 0x24], edx
        call track_portal_query_004816f0
        mov ebx, eax
        cmp ebx, edi
        je L_00463410_3cf
        mov eax, dword ptr [ebx + 0x20]
        test eax, eax
        jle L_00463410_3cf
        mov ebp, ebx
L_00463410_38c:
        mov eax, dword ptr [esp + 0x10]
        test eax, eax
        jle L_00463410_3a0
        mov ecx, dword ptr [ebp]
        mov edx, dword ptr [ecx + 0xc]
        test edx, edx
        je L_00463410_3ab
        test eax, eax
L_00463410_3a0:
        jge L_00463410_3c4
        mov edx, dword ptr [ebp]
        cmp dword ptr [edx + 0xc], 1
        jne L_00463410_3c4
L_00463410_3ab:
        mov ecx, dword ptr [track_road_data_00628bc0]
        push edi
        push eax
        movsx eax, word ptr [esi + view_slot_table_00627e80+0xdc]
        push eax
        call track_segment_advance_004817d0
        mov dword ptr [esp + 0x1c], eax
L_00463410_3c4:
        mov eax, dword ptr [ebx + 0x20]
        inc edi
        add ebp, 4
        cmp edi, eax
        jl L_00463410_38c
L_00463410_3cf:
        mov ebx, dword ptr [track_road_data_00628bc0]
        fild dword ptr [esp + 0x1c]
        mov ecx, dword ptr [ebx]
        dec ecx
        mov dword ptr [esp + 0x1c], ecx
        fild dword ptr [esp + 0x1c]
        fstp dword ptr [esp + 0x1c]
        fcom dword ptr [esp + 0x1c]
        fnstsw ax
        test ah, 0x41
        jne L_00463410_3f9
        fstp st(0)
        fld dword ptr [esp + 0x1c]
L_00463410_3f9:
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        je L_00463410_40e
        fstp st(0)
        fld dword ptr [rectangle_zero_005b23f8]
L_00463410_40e:
        call audio_stream_ftol_005a0f98
        mov edx, dword ptr [ebx + 0xc]
        lea edi, [eax + eax*4]
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        shl edi, 4
        fcomp dword ptr [rectangle_zero_005b23f8]
        lea eax, [edi + edx + 4]
        mov ecx, dword ptr [edi + edx + 4]
        mov dword ptr [esp + 0x2c], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x30], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x34], eax
        fnstsw ax
        test ah, 0x40
        jne L_00463410_451
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        jmp L_00463410_457
L_00463410_451:
        fld dword ptr [sky_select_three_005b2600]
L_00463410_457:
        fadd dword ptr [esp + 0x30]
        lea ecx, [esp + 0x38]
        push ecx
        push ecx
        fstp dword ptr [esp + 0x38]
        fild dword ptr [esp + 0x18]
        mov edx, dword ptr [ebx + 0xc]
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [esi + view_slot_table_00627e80+0x60]
        lea eax, [edi + edx + 0x28]
        fstp dword ptr [esp]
        push eax
        push 1
        call vec3_scale_batch_00532360
        lea ecx, [esp + 0x3c]
        lea edx, [esp + 0x48]
        push ecx
        lea eax, [esp + 0x40]
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        fld dword ptr [esp + 0x30]
        mov edx, dword ptr [track_road_data_00628bc0]
        add esp, 0x20
        fmul dword ptr [esi + view_slot_table_00627e80+0x64]
        mov eax, dword ptr [edx + 0xc]
        lea ecx, [esp + 0x38]
        push ecx
        push ecx
        lea ecx, [eax + edi + 0x10]
        fstp dword ptr [esp]
        push ecx
        push 1
        call vec3_scale_batch_00532360
        lea edx, [esp + 0x3c]
        lea eax, [esp + 0x48]
        push edx
        lea ecx, [esp + 0x40]
        push eax
        push ecx
        push 1
        call vec3_add_batch_00532300
        fld dword ptr [esp + 0x30]
        mov eax, dword ptr [track_road_data_00628bc0]
        add esp, 0x20
        fmul dword ptr [esi + view_slot_table_00627e80+0x68]
        lea edx, [esp + 0x38]
        push edx
        push ecx
        mov ecx, dword ptr [eax + 0xc]
        fstp dword ptr [esp]
        lea edx, [ecx + edi + 0x1c]
        push edx
        push 1
        call vec3_scale_batch_00532360
        lea eax, [esp + 0x3c]
        lea ecx, [esp + 0x48]
        push eax
        lea edx, [esp + 0x40]
        push ecx
        push edx
        push 1
        call vec3_add_batch_00532300
        lea eax, [esp + 0x40]
        lea ecx, [esp + 0x40]
        push eax
        lea edx, [esp + 0x50]
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        fld dword ptr [esp + 0x50]
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 0x30
        pop edi
        fnstsw ax
        test ah, 0x40
        je L_00463410_56d
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00463410_56d
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00463410_57f
L_00463410_56d:
        lea eax, [esp + 0x1c]
        lea ecx, [esp + 0x1c]
        push eax
        push ecx
        call vec3_normalize_005328d0
        add esp, 8
L_00463410_57f:
        mov ecx, dword ptr [esp + 0x10]
        movsx eax, word ptr [ecx + 8]
        add ecx, 0x33c
        lea edx, [eax + eax*4]
        mov eax, dword ptr [track_road_data_00628bc0]
        shl edx, 4
        mov eax, dword ptr [eax + 0xc]
        lea edx, [edx + eax + 0x1c]
        push edx
        push ecx
        call vec3_dot_00532910
        mov eax, dword ptr [application_state_006573e8]
        add esp, 8
        fmul dword ptr [esp + 0xc]
        cmp eax, 3
        jne L_00463410_5c8
        mov eax, dword ptr [application_state_006573e8 + 0x20]
        test eax, eax
        je L_00463410_5c8
        fstp st(0)
        fld dword ptr [rectangle_zero_005b23f8]
L_00463410_5c8:
        fmul dword ptr [esi + view_slot_table_00627e80+0xcc]
        lea eax, [esp + 0x40]
        push eax
        push ecx
        fstp dword ptr [esp]
        lea ecx, [esp + 0x24]
        push ecx
        push 1
        call vec3_scale_batch_00532360
        fld dword ptr [esp + 0x50]
        fmul dword ptr [startup_route_gain_005b2828]
        mov edx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x60]
        push edx
        push eax
        fadd dword ptr [esi + view_slot_table_00627e80+0x24]
        fstp dword ptr [esi + view_slot_table_00627e80+0x24]
        fld dword ptr [esp + 0x5c]
        fmul dword ptr [startup_route_gain_005b2828]
        fadd dword ptr [esi + view_slot_table_00627e80+0x28]
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        fld dword ptr [esp + 0x60]
        fmul dword ptr [startup_route_gain_005b2828]
        fadd dword ptr [esi + view_slot_table_00627e80+0x2c]
        fstp dword ptr [esi + view_slot_table_00627e80+0x2c]
        call startup_slot_update_00462b80
        add esp, 0x18
L_00463410_637:
        pop esi
        pop ebp
        pop ebx
        add esp, 0x40
        ret
    }
}
}
