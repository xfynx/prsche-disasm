// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_004623d0_1441.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_004623d0(unsigned int, unsigned int) {
    __asm {
        sub esp, 0x2c
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x38]
        push esi
        mov eax, ebp
        push edi
        shl eax, 5
        add eax, ebp
        mov dword ptr [esp + 0x10], 0x3dcccccd
        mov dword ptr [esp + 0x40], 0x3dcccccd
        mov dword ptr [esp + 0x14], 0x3d4ccccd
        lea esi, [ebp + eax*2]
        shl esi, 2
        movsx ecx, word ptr [esi + view_slot_table_00627e80+0xbc]
        shl ecx, 4
        add ecx, offset view_mode_camera_presets_005cf610
        mov ebx, dword ptr [esi + view_slot_table_00627e80]
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x24], edx
        xor edx, edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x28], eax
        mov eax, dword ptr [frame_reset_word_00606a98]
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x2c], ecx
        mov edi, dword ptr [ebx + 0xd30]
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        test edi, edi
        setg dl
        xor edx, ecx
        neg edx
        sbb edx, edx
        and edx, 6
        add edx, -3
        test eax, eax
        mov edi, edx
        je L_004623d0_092
        mov eax, dword ptr [fe_loop_word_00606870]
        test eax, eax
        je L_004623d0_5a6
L_004623d0_092:
        mov eax, dword ptr [entry_fe_frame_word_00606ad4]
        test eax, eax
        jne L_004623d0_5a6
        mov ecx, dword ptr [esp + 0x44]
        mov eax, ecx
        sub eax, 0
        je L_004623d0_0c4
        dec eax
        je L_004623d0_0ba
        dec eax
        jne L_004623d0_0d1
        mov dword ptr [esp + 0x10], 0x3d4ccccd
        jmp L_004623d0_0d9
L_004623d0_0ba:
        mov dword ptr [esp + 0x10], 0x3dcccccd
        jmp L_004623d0_0d9
L_004623d0_0c4:
        mov dword ptr [esp + 0x40], 0x3dcccccd
        jmp L_004623d0_168
L_004623d0_0d1:
        test ecx, ecx
        je L_004623d0_168
L_004623d0_0d9:
        fld dword ptr [ebx + 0xd60]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebx + 0xd60]
        fnstsw ax
        test ah, 1
        je L_004623d0_0f4
        fchs
L_004623d0_0f4:
        fld dword ptr [ebx + 0xd58]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebx + 0xd58]
        fnstsw ax
        test ah, 1
        je L_004623d0_10f
        fchs
L_004623d0_10f:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004623d0_128
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        fxch st(1)
        fstp st(0)
        jmp L_004623d0_130
L_004623d0_128:
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_004623d0_130:
        fmul dword ptr [startup_blend_mix_005b3f60]
        fld dword ptr [esp + 0x10]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_004623d0_149
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_004623d0_149:
        fld dword ptr [startup_blend_scale_005b3f50]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004623d0_164
        fstp st(0)
        mov dword ptr [esp + 0x40], 0x3ca3d70a
        jmp L_004623d0_168
L_004623d0_164:
        fstp dword ptr [esp + 0x40]
L_004623d0_168:
        cmp dword ptr [global_005e99f4], 2
        jl L_004623d0_179
        mov dword ptr [esp + 0x40], 0x3c23d70a
L_004623d0_179:
        mov eax, dword ptr [mode_005e99b0]
        test eax, eax
        je L_004623d0_19f
        lea eax, [esi + view_slot_table_00627e80+8]
        lea ecx, [ebx + 0x364]
        push eax
        lea edx, [esp + 0x28]
        push ecx
        push edx
        push 1
        call transform_vectors_00532a40
        add esp, 0x10
L_004623d0_19f:
        fld dword ptr [ebx + 0xd60]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebx + 0xd60]
        fnstsw ax
        test ah, 1
        je L_004623d0_1ba
        fchs
L_004623d0_1ba:
        fld dword ptr [ebx + 0xd58]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebx + 0xd58]
        fnstsw ax
        test ah, 1
        je L_004623d0_1d5
        fchs
L_004623d0_1d5:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004623d0_1ee
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        fxch st(1)
        fstp st(0)
        jmp L_004623d0_1f6
L_004623d0_1ee:
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_004623d0_1f6:
        fmul dword ptr [startup_blend_gain_005b3f6c]
        fcom dword ptr [sky_block_minimum_005b2580]
        fnstsw ax
        test ah, 0x41
        jne L_004623d0_211
        fstp st(0)
        fld dword ptr [sky_block_minimum_005b2580]
L_004623d0_211:
        fld dword ptr [esp + 0x2c]
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        mov ecx, dword ptr [track_road_data_00628bc0]
        fsub st,st(1)
        push -1
        push edi
        fstp dword ptr [esp + 0x34]
        movsx eax, word ptr [eax + 8]
        fstp st(0)
        push eax
        call track_segment_advance_004817d0
        mov ecx, dword ptr [track_road_data_00628bc0]
        lea edx, [eax + eax*4]
        shl edx, 4
        mov ebx, dword ptr [ecx + 0xc]
        push -1
        neg edi
        fld dword ptr [ebx + edx + 8]
        push edi
        push eax
        fstp dword ptr [esp + 0x1c]
        mov ebx, ecx
        call track_segment_advance_004817d0
        mov ecx, dword ptr [ebx + 0xc]
        lea eax, [eax + eax*4]
        shl eax, 4
        fld dword ptr [eax + ecx + 8]
        mov eax, dword ptr [esp + 0x44]
        fsubr dword ptr [esp + 0x10]
        sub eax, 0
        fmul dword ptr [render_surface_half_005b23f0]
        je L_004623d0_300
        dec eax
        je L_004623d0_2c4
        dec eax
        jne L_004623d0_308
        fld dword ptr [sky_select_three_005b2600]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004623d0_2b4
        fst dword ptr [esp + 0x44]
        fld dword ptr [startup_blend_max_005b3f68]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        fstp st(0)
        jne L_004623d0_2be
        fld dword ptr [startup_blend_max_005b3f68]
        jmp L_004623d0_308
L_004623d0_2b4:
        fstp st(0)
        fld dword ptr [sky_select_three_005b2600]
        jmp L_004623d0_308
L_004623d0_2be:
        fld dword ptr [esp + 0x44]
        jmp L_004623d0_308
L_004623d0_2c4:
        fld dword ptr [startup_blend_min_005b3f64]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004623d0_2f0
        fst dword ptr [esp + 0x44]
        fld dword ptr [audio_coded_quarter_005b2468]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        fstp st(0)
        jne L_004623d0_2fa
        fld dword ptr [audio_coded_quarter_005b2468]
        jmp L_004623d0_308
L_004623d0_2f0:
        fstp st(0)
        fld dword ptr [startup_blend_min_005b3f64]
        jmp L_004623d0_308
L_004623d0_2fa:
        fld dword ptr [esp + 0x44]
        jmp L_004623d0_308
L_004623d0_300:
        fstp st(0)
        fld dword ptr [rectangle_zero_005b23f8]
L_004623d0_308:
        fld dword ptr [esp + 0x28]
        mov eax, dword ptr [mode_005e99b0]
        fadd st,st(1)
        test eax, eax
        fstp dword ptr [esp + 0x28]
        fstp st(0)
        je L_004623d0_42d
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        lea edx, [esp + 0x18]
        add eax, 0x364
        push edx
        lea ecx, [esp + 0x28]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        lea edx, [esi + view_slot_table_00627e80+0x14]
        lea eax, [esp + 0x28]
        push edx
        add ecx, 0x330
        push eax
        push ecx
        push 1
        call vec3_add_batch_00532300
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        lea edx, [esp + 0x38]
        fld dword ptr [esp + 0x4c]
        add eax, 0x364
        push edx
        lea ecx, [esp + 0x48]
        push eax
        fchs
        fstp dword ptr [esp + 0x54]
        push ecx
        push 1
        call transform_vectors_00532a40
        mov edx, dword ptr [esp + 0x4c]
        lea ecx, [esp + 0x74]
        mov dword ptr [esp + 0x74], edx
        mov eax, edx
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        push ecx
        add edx, 0x330
        mov dword ptr [esp + 0x74], eax
        push edx
        push ebp
        call view_slot_height_query_00461370
        lea eax, [esp + 0x7c]
        lea edi, [esi + view_slot_table_00627e80+0x24]
        push eax
        push edi
        push ebp
        call view_slot_height_query_00461370
        fld dword ptr [esp + 0x8c]
        fcomp dword ptr [esp + 0x88]
        add esp, 0x48
        fnstsw ax
        test ah, 1
        je L_004623d0_3df
        mov ecx, dword ptr [esp + 0x44]
        mov dword ptr [esp + 0x1c], ecx
        jmp L_004623d0_3e7
L_004623d0_3df:
        mov edx, dword ptr [esp + 0x40]
        mov dword ptr [esp + 0x1c], edx
L_004623d0_3e7:
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [esp + 0x18]
        fadd dword ptr [eax + 0x330]
        fstp dword ptr [edi]
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        pop edi
        fld dword ptr [esp + 0x18]
        fadd dword ptr [ecx + 0x334]
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [esp + 0x1c]
        fadd dword ptr [edx + 0x338]
        fstp dword ptr [esi + view_slot_table_00627e80+0x2c]
        pop esi
        pop ebp
        pop ebx
        add esp, 0x2c
        ret
L_004623d0_42d:
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        lea eax, [esp + 0x18]
        add ecx, 0x364
        push eax
        lea edx, [esp + 0x28]
        push ecx
        push edx
        push 1
        call transform_vectors_00532a40
        mov eax, dword ptr [esp + 0x2c]
        lea edx, [esp + 0x54]
        mov dword ptr [esp + 0x54], eax
        mov ecx, eax
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        push edx
        add eax, 0x330
        mov dword ptr [esp + 0x24], ecx
        push eax
        push ebp
        call view_slot_height_query_00461370
        lea ecx, [esp + 0x2c]
        lea ebx, [esi + view_slot_table_00627e80+0x24]
        push ecx
        push ebx
        push ebp
        call view_slot_height_query_00461370
        fld dword ptr [esp + 0x6c]
        fcomp dword ptr [esp + 0x38]
        add esp, 0x28
        fnstsw ax
        test ah, 1
        je L_004623d0_49e
        mov edx, dword ptr [esp + 0x44]
        mov dword ptr [esp + 0x1c], edx
        jmp L_004623d0_4a6
L_004623d0_49e:
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x1c], eax
L_004623d0_4a6:
        lea edi, [esi + view_slot_table_00627e80+8]
        mov ecx, edi
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x30], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x34], eax
        mov al, byte ptr [esi + view_slot_table_00627e80+0xc1]
        mov ecx, dword ptr [ecx + 8]
        test al, al
        mov dword ptr [esp + 0x38], ecx
        jle L_004623d0_4e4
        fld dword ptr [session_scale_005b2604]
        dec al
        mov dword ptr [esp + 0x40], 0x3dcccccd
        mov byte ptr [esi + view_slot_table_00627e80+0xc1], al
        jmp L_004623d0_4e8
L_004623d0_4e4:
        fld dword ptr [esp + 0x14]
L_004623d0_4e8:
        fld dword ptr [esp + 0x18]
        fsub dword ptr [esp + 0x30]
        fmul dword ptr [esp + 0x40]
        fadd dword ptr [esp + 0x30]
        fstp dword ptr [edi]
        fld dword ptr [esp + 0x1c]
        fsub dword ptr [esp + 0x34]
        fmul st,st(1)
        fadd dword ptr [esp + 0x34]
        fstp dword ptr [esi + view_slot_table_00627e80+0xc]
        fstp st(0)
        fld dword ptr [esp + 0x20]
        fsub dword ptr [esp + 0x38]
        fmul dword ptr [esp + 0x40]
        fadd dword ptr [esp + 0x38]
        fstp dword ptr [esi + view_slot_table_00627e80+0x10]
        mov al, byte ptr [esi + view_slot_table_00627e80+0xc1]
        test al, al
        jne L_004623d0_566
        push edi
        call vec3_length_00532b20
        fld st(0)
        fcomp dword ptr [startup_route_threshold_005b37b0]
        add esp, 4
        fnstsw ax
        test ah, 1
        je L_004623d0_564
        fld dword ptr [startup_route_threshold_005b37b0]
        fdiv st,st(1)
        push edi
        push ecx
        fstp dword ptr [esp]
        push edi
        push 1
        fstp st(0)
        call vec3_scale_batch_00532360
        add esp, 0x10
        jmp L_004623d0_566
L_004623d0_564:
        fstp st(0)
L_004623d0_566:
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [edx + 0x330]
        fadd dword ptr [edi]
        fstp dword ptr [ebx]
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [eax + 0x334]
        fadd dword ptr [esi + view_slot_table_00627e80+0xc]
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [ecx + 0x338]
        fadd dword ptr [esi + view_slot_table_00627e80+0x10]
        fstp dword ptr [esi + view_slot_table_00627e80+0x2c]
L_004623d0_5a6:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x2c
        ret
    }
}
}
