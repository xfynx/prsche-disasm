// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_463c30_1284.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl view_route_finish_00463c30(void) {
    __asm {
        mov al, byte ptr [fixture_arena+0x10c0]
        sub esp, 0x20
        push ebp
        xor ebp, ebp
        test al, 0x80
        jl L_00463c30_419
        push ebx
        push esi
        push edi
        mov esi, offset fixture_arena+0x10c2
        mov ebx, 1
L_00463c30_020:
        cmp word ptr [esi - 6], 0xb
        je L_00463c30_036
        lea eax, [esi - 0x9e]
        lea ecx, [esi + 0x1a]
        push eax
        call sector_track_relocate_00474440
L_00463c30_036:
        call startup_route_call_00426a60
        mov edi, dword ptr [startup_network_00628c70]
        test al, al
        je L_00463c30_06e
        cmp dword ptr [global_005e99f4], 2
        jge L_00463c30_06e
        test edi, edi
        je L_00463c30_063
        mov eax, dword ptr [edi + 8]
        test eax, eax
        je L_00463c30_063
        mov al, byte ptr [edi + 0xbf]
        test al, al
        je L_00463c30_06e
L_00463c30_063:
        push ebp
        call startup_route_call_004617c0
        jmp L_00463c30_3eb
L_00463c30_06e:
        test byte ptr [esi - 2], 0x40
        je L_00463c30_0ff
        mov ecx, dword ptr [esi - 0xc2]
        fld dword ptr [ecx + 0x3a0]
        fcomp dword ptr [render_surface_half_005b23f0]
        fnstsw ax
        test ah, 1
        je L_00463c30_0d3
        cmp byte ptr [esi], 0
        jne L_00463c30_0ce
        add ecx, 0x3d0
        push ecx
        lea ecx, [esi - 0x2e]
        push ecx
        call vec3_dot_00532910
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00463c30_0ba
        mov eax, ebx
        jmp L_00463c30_0bc
L_00463c30_0ba:
        xor eax, eax
L_00463c30_0bc:
        mov cl, byte ptr [esi + 1]
        mov edi, dword ptr [startup_network_00628c70]
        xor al, cl
        and al, bl
        xor al, cl
        mov byte ptr [esi + 1], al
L_00463c30_0ce:
        mov byte ptr [esi], 0x64
        jmp L_00463c30_0d6
L_00463c30_0d3:
        mov byte ptr [esi], 0
L_00463c30_0d6:
        mov al, byte ptr [esi]
        test al, al
        jle L_00463c30_0ff
        dec al
        push ebp
        mov byte ptr [esi], al
        call startup_route_call_00461590
        mov cl, byte ptr [esi + 1]
        add esp, 4
        and cl, 0xf7
        mov byte ptr [esi + 1], cl
        mov al, byte ptr [esi - 2]
        or al, bl
        mov byte ptr [esi - 2], al
        jmp L_00463c30_3ee
L_00463c30_0ff:
        mov cl, byte ptr [esi - 2]
        test bl, cl
        je L_00463c30_206
        movsx edx, word ptr [esi - 6]
        shl edx, 4
        add edx, offset view_mode_camera_presets_005cf610
        and cl, 0xfd
        mov eax, dword ptr [edx + 0xc]
        shl eax, 0x1f
        sar eax, 0x1f
        and al, bl
        shl al, 1
        or al, cl
        mov byte ptr [esi - 2], al
        mov ecx, dword ptr [edx + 0xc]
        shl ecx, 0x1e
        sar ecx, 0x1f
        and cl, bl
        and al, 0xfb
        shl cl, 2
        or cl, al
        mov byte ptr [esi - 2], cl
        mov eax, dword ptr [edx + 0xc]
        shl eax, 0x1d
        sar eax, 0x1f
        and al, bl
        and cl, 0xf7
        shl al, 3
        or al, cl
        mov byte ptr [esi - 2], al
        mov ecx, dword ptr [edx + 0xc]
        shl ecx, 0x1c
        sar ecx, 0x1f
        and cl, bl
        and al, 0xef
        shl cl, 4
        or cl, al
        mov byte ptr [esi - 2], cl
        mov eax, dword ptr [edx + 0xc]
        shl eax, 0x1b
        sar eax, 0x1f
        and al, bl
        and cl, 0xdf
        shl al, 5
        or al, cl
        mov byte ptr [esi - 2], al
        mov edx, dword ptr [edx + 0xc]
        shl edx, 0x1a
        sar edx, 0x1f
        and dl, bl
        and al, 0xbf
        shl dl, 6
        or dl, al
        mov byte ptr [esi - 2], dl
        cmp word ptr [esi - 6], bx
        mov cl, byte ptr [esi + 1]
        setle al
        and al, bl
        and cl, 0xf7
        shl al, 3
        or al, cl
        mov byte ptr [esi + 1], al
        mov cl, byte ptr [esi - 2]
        and cl, 0xfe
        test edi, edi
        mov byte ptr [esi - 2], cl
        je L_00463c30_1cc
        mov eax, dword ptr [edi + 8]
        test eax, eax
        je L_00463c30_1cc
        mov al, byte ptr [edi + 0xbf]
        test al, al
        je L_00463c30_206
L_00463c30_1cc:
        mov eax, dword ptr [application_state_006573e8 + 0x34]
        mov eax, dword ptr [eax*4 + application_audio_source_storage_005e8bfc + 4]
        mov dword ptr [esi - 0xc2], eax
        mov dword ptr [esi - 0xbe], eax
        cmp dword ptr [global_005e99f4], 2
        jl L_00463c30_206
        cmp dword ptr [fe_loop_word_00606850], 0x14
        sete dl
        push edx
        call startup_route_call_00413b80
        mov edi, dword ptr [startup_network_00628c70]
        add esp, 4
L_00463c30_206:
        test edi, edi
        je L_00463c30_238
        mov eax, dword ptr [edi + 8]
        test eax, eax
        je L_00463c30_238
        mov al, byte ptr [edi + 0xbf]
        test al, al
        jne L_00463c30_238
        mov al, byte ptr [edi + 0xbd]
        test al, al
        je L_00463c30_238
        cmp dword ptr [fe_loop_word_00606850], 0x14
        sete al
        push eax
        call startup_route_call_00413b80
        add esp, 4
L_00463c30_238:
        movsx eax, word ptr [esi - 6]
        cmp eax, 0x13
        ja L_00463c30_3ee
        cmp eax, 0
        je L_00463c30_24c
        cmp eax, 1
        je L_00463c30_257
        cmp eax, 2
        je L_00463c30_262
        cmp eax, 3
        je L_00463c30_272
        cmp eax, 4
        je L_00463c30_281
        cmp eax, 5
        je L_00463c30_291
        cmp eax, 6
        je L_00463c30_2a1
        cmp eax, 7
        je L_00463c30_2b0
        cmp eax, 8
        je L_00463c30_3d5
        cmp eax, 9
        je L_00463c30_3d5
        cmp eax, 10
        je L_00463c30_2c0
        cmp eax, 11
        je L_00463c30_2cb
        cmp eax, 12
        je L_00463c30_2d6
        cmp eax, 13
        je L_00463c30_2e1
        cmp eax, 14
        je L_00463c30_3cd
        cmp eax, 15
        je L_00463c30_3d5
        cmp eax, 16
        je L_00463c30_3ee
        cmp eax, 17
        je L_00463c30_3dd
        cmp eax, 18
        je L_00463c30_3e5
        cmp eax, 19
        je L_00463c30_3e5
        L_00463c30_24c:
        push ebp
        call startup_route_call_00461d50
        jmp L_00463c30_3eb
        L_00463c30_257:
        push ebp
        call startup_route_call_00461a30
        jmp L_00463c30_3eb
        L_00463c30_262:
        push 0
        push ebp
        call startup_route_call_00461e80
        add esp, 8
        jmp L_00463c30_3ee
        L_00463c30_272:
        push ebx
        push ebp
        call startup_route_call_00461e80
        add esp, 8
        jmp L_00463c30_3ee
        L_00463c30_281:
        push 2
        push ebp
        call startup_route_call_00461e80
        add esp, 8
        jmp L_00463c30_3ee
        L_00463c30_291:
        push 0
        push ebp
        call startup_route_call_004623d0
        add esp, 8
        jmp L_00463c30_3ee
        L_00463c30_2a1:
        push ebx
        push ebp
        call startup_route_call_004623d0
        add esp, 8
        jmp L_00463c30_3ee
        L_00463c30_2b0:
        push 2
        push ebp
        call startup_route_call_004623d0
        add esp, 8
        jmp L_00463c30_3ee
        L_00463c30_2c0:
        push ebp
        call startup_route_call_00462980
        jmp L_00463c30_3eb
        L_00463c30_2cb:
        push ebp
        call startup_route_call_00463410
        jmp L_00463c30_3eb
        L_00463c30_2d6:
        push ebp
        call startup_route_call_00462e30
        jmp L_00463c30_3eb
        L_00463c30_2e1:
        shl eax, 4
        add eax, offset view_mode_camera_presets_005cf610
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x24], ecx
        mov edx, dword ptr [eax + 4]
        mov ecx, edx
        mov dword ptr [esp + 0x28], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [esi - 0xc2]
        mov dword ptr [esp + 0x2c], eax
        lea eax, [esp + 0x10]
        add ecx, 0x330
        push eax
        push ecx
        push ebp
        mov dword ptr [esp + 0x20], edx
        call view_slot_height_query_00461370
        lea edx, [esp + 0x20]
        lea edi, [esi - 0x9e]
        push edx
        push edi
        push ebp
        call view_slot_height_query_00461370
        fld dword ptr [esp + 0x28]
        fcomp dword ptr [esp + 0x2c]
        add esp, 0x18
        fnstsw ax
        test ah, 1
        je L_00463c30_34d
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x28], eax
        jmp L_00463c30_355
L_00463c30_34d:
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x28], ecx
L_00463c30_355:
        mov eax, dword ptr [esi - 0xc2]
        lea edx, [esp + 0x18]
        add eax, 0x330
        push edx
        push eax
        push edi
        push ebx
        call vec3_sub_batch_00532330
        fld dword ptr [esp + 0x34]
        fsub dword ptr [esp + 0x28]
        mov edx, dword ptr [esi - 0xc2]
        lea ecx, [esp + 0x28]
        push edi
        add edx, 0x330
        fmul dword ptr [session_scale_005b2604]
        push ecx
        push edx
        push ebx
        fadd dword ptr [esp + 0x38]
        fstp dword ptr [esp + 0x38]
        fld dword ptr [esp + 0x48]
        fsub dword ptr [esp + 0x3c]
        fmul dword ptr [session_scale_005b2604]
        fadd dword ptr [esp + 0x3c]
        fstp dword ptr [esp + 0x3c]
        fld dword ptr [esp + 0x4c]
        fsub dword ptr [esp + 0x40]
        fmul dword ptr [session_scale_005b2604]
        fadd dword ptr [esp + 0x40]
        fstp dword ptr [esp + 0x40]
        call vec3_add_batch_00532300
        add esp, 0x20
        jmp L_00463c30_3ee
        L_00463c30_3cd:
        push ebp
        call startup_route_call_00462f30
        jmp L_00463c30_3eb
        L_00463c30_3d5:
        push ebp
        call view_slot_camera_transform_004618b0
        jmp L_00463c30_3eb
        L_00463c30_3dd:
        push ebp
        call startup_route_call_00463a50
        jmp L_00463c30_3eb
        L_00463c30_3e5:
        push ebp
        call startup_route_call_00463b60
L_00463c30_3eb:
        add esp, 4
L_00463c30_3ee:
        movsx eax, byte ptr [fixture_arena+0x10c0]
        inc ebp
        add esi, 0x10c
        sar eax, 7
        cmp ebp, eax
        jle L_00463c30_020
        pop edi
        pop esi
        pop ebx
        mov dword ptr [fe_loop_word_00606870], 0
        pop ebp
        add esp, 0x20
        ret
L_00463c30_419:
        mov dword ptr [fe_loop_word_00606870], ebp
        pop ebp
        add esp, 0x20
        ret
    }
}
}
