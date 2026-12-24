// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00422df0_1709.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00422df0(void*,void*,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t) {
    __asm {
        mov eax, dword ptr [esp + 0x18]
        sub esp, 0x1e0
        mov edx, dword ptr [esp + 0x1f0]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x200]
        push edi
        push eax
        mov eax, dword ptr [esp + 0x200]
        push ecx
        push edx
        push eax
        mov ecx, esi
        call sink_00436740
        mov cl, byte ptr [esp + 0x20c]
        mov dl, byte ptr [esp + 0x214]
        xor edi, edi
        mov byte ptr [esi + 0xec], 0
        mov dword ptr [esi + 0x14], edi
        mov dword ptr [esi + 0x18], edi
        mov byte ptr [esi + 0xed], 0
        mov byte ptr [esi + 0xee], 0
        mov byte ptr [esi + 0xf4], cl
        mov dword ptr [esi + 0x100], edi
        mov byte ptr [esi + 0x108], dl
        mov byte ptr [esi + 0x109], 0
        mov dword ptr [esi], 0x5b2bcc
        mov eax, dword ptr [data_0060c9a4]
        inc eax
        or ebx, 0xffffffff
        mov dword ptr [data_0060c9a4], eax
        push 0x4c
        mov dword ptr [esi + 0x5c], ebx
        mov dword ptr [esi + 0x60], ebx
        mov dword ptr [esi + 0x64], ebx
        mov dword ptr [esi + 0x68], ebx
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, edi
        je L_00422df0_0ab
        mov ecx, eax
        call scene_stage_group_ctor_0059f070
        jmp L_00422df0_0ad
L_00422df0_0ab:
        xor eax, eax
L_00422df0_0ad:
        mov dword ptr [esi + 0xfc], eax
        mov eax, dword ptr [container_0060c99c]
        cmp eax, edi
        jne L_00422df0_0eb
        push 0xc
        call startup_network_allocate_0059ef90
        mov ebp, eax
        add esp, 4
        cmp ebp, edi
        je L_00422df0_0e5
        lea eax, [esp + 0x17]
        lea ecx, [esp + 0x16]
        push eax
        push ecx
        mov ecx, ebp
        call sink_00423eb0
        mov dword ptr [container_0060c99c], ebp
        jmp L_00422df0_0eb
L_00422df0_0e5:
        mov dword ptr [container_0060c99c], edi
L_00422df0_0eb:
        mov ebp, dword ptr [esp + 0x1f4]
        mov edx, dword ptr [install_paths_table_0065b2a0 + 0x70]
        push ebp
        push edx
        lea eax, [esp + 0x94]
        push offset string_005cccc8
        push eax
        call formatter_entry_005a0fbf
        lea ecx, [esp + 0x9c]
        push ecx
        call resource_predicate_0059dd00
        mov dword ptr [esi + 0xf0], eax
        xor eax, eax
        mov edi, ebp
        mov ecx, ebx
        add esp, 0x14
        mov dword ptr [esp + 0x30], eax
        repne scasb
        not ecx
        dec ecx
        mov dword ptr [esp + 0x34], eax
        mov edi, ecx
        lea ecx, [esp + 0x30]
        add edi, ebp
        mov dword ptr [esp + 0x38], eax
        mov ebx, edi
        sub ebx, ebp
        lea edx, [ebx + 1]
        push edx
        call game_setup_object_init_raw_00403520
        mov ebp, dword ptr [esp + 0x30]
        push ebx
        mov ebx, dword ptr [esp + 0x1f8]
        push ebx
        push ebp
        call context_move_005a1a40
        sub ebp, ebx
        add esp, 0xc
        add ebp, edi
        mov dword ptr [esp + 0x34], ebp
        mov byte ptr [ebp], 0
        mov ebp, dword ptr [container_0060c99c]
        mov ebx, dword ptr [ebp]
        mov edi, dword ptr [ebx + 4]
        test edi, edi
        je L_00422df0_1a3
L_00422df0_180:
        lea eax, [esp + 0x30]
        lea ecx, [edi + 0x10]
        push eax
        push ecx
        call sink_004242c0
        add esp, 8
        test al, al
        jne L_00422df0_19c
        mov ebx, edi
        mov edi, dword ptr [edi + 8]
        jmp L_00422df0_19f
L_00422df0_19c:
        mov edi, dword ptr [edi + 0xc]
L_00422df0_19f:
        test edi, edi
        jne L_00422df0_180
L_00422df0_1a3:
        mov eax, dword ptr [ebp]
        mov dword ptr [esp + 0x10], ebx
        cmp ebx, eax
        je L_00422df0_1c9
        add ebx, 0x10
        lea edx, [esp + 0x30]
        push ebx
        push edx
        call sink_004242c0
        add esp, 8
        test al, al
        jne L_00422df0_1c9
        lea eax, [esp + 0x10]
        jmp L_00422df0_1d4
L_00422df0_1c9:
        mov eax, dword ptr [ebp]
        mov dword ptr [esp + 0x1c], eax
        lea eax, [esp + 0x1c]
L_00422df0_1d4:
        mov ecx, dword ptr [container_0060c99c]
        mov eax, dword ptr [eax]
        cmp eax, dword ptr [ecx]
        je L_00422df0_206
        mov edx, dword ptr [eax + 0x1c]
        mov dword ptr [esi + 0x14], edx
        mov ecx, dword ptr [eax + 0x20]
        mov dword ptr [esi + 0xf8], ecx
        mov edx, dword ptr [eax + 0x24]
        mov dword ptr [esi + 0x100], edx
        mov eax, dword ptr [eax + 0x28]
        mov dword ptr [esi + 0x104], eax
        jmp L_00422df0_6d1
L_00422df0_206:
        lea ecx, [esp + 0x8c]
        push 0
        push ecx
        call splash_progress_load_resource_0059d8e0
        mov edx, dword ptr [esp + 0x200]
        mov dword ptr [esi + 0x14], eax
        add esp, 8
        mov ecx, dword ptr [eax + edx*8 + 0x14]
        mov edx, dword ptr [eax + ecx]
        add eax, ecx
        and edx, 0xff
        lea ecx, [edx - 0x6d]
        cmp ecx, 0x11
        ja L_00422df0_283
        xor edx, edx
        mov dl, byte ptr [ecx + data_004235f4]
        jmp dword ptr [edx*4 + jump_table_004235dc]
        mov dword ptr [esp + 0x28], 0x115c
        jmp L_00422df0_283
        push eax
        call render_resource_node_palette_00537fb0
        push eax
        call render_descriptor_bits_00537f90
        add esp, 8
        mov dword ptr [esp + 0x28], eax
        jmp L_00422df0_283
        mov dword ptr [esp + 0x28], 0x10
        jmp L_00422df0_283
        mov dword ptr [esp + 0x28], 0xf
        jmp L_00422df0_283
        mov dword ptr [esp + 0x28], 0x20
L_00422df0_283:
        mov eax, dword ptr [esi + 0x14]
        push eax
        call scene_shape_table_count_00537f30
        mov ebp, eax
        mov al, byte ptr [esp + 0x21c]
        add esp, 4
        xor ebx, ebx
        xor edi, edi
        mov dword ptr [esp + 0x20], ebp
        test al, al
        mov dword ptr [esp + 0x1c], ebx
        mov dword ptr [esp + 0x18], edi
        jne L_00422df0_315
        test ebp, ebp
        jle L_00422df0_358
        mov ebp, dword ptr [esi + 0x14]
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x10], ecx
        lea edi, [ebp + 0x14]
L_00422df0_2c2:
        mov eax, dword ptr [edi]
        mov edx, ebp
        add edx, eax
        mov eax, dword ptr [edx + 0xc]
        movsx ebx, word ptr [edx + 4]
        movsx edx, word ptr [edx + 6]
        mov ecx, eax
        shl ecx, 0x14
        sar ecx, 0x14
        shl eax, 4
        add ecx, ebx
        mov ebx, dword ptr [esp + 0x1c]
        sar eax, 0x14
        add eax, edx
        cmp ecx, ebx
        jle L_00422df0_2f3
        mov ebx, ecx
        mov dword ptr [esp + 0x1c], ebx
L_00422df0_2f3:
        cmp eax, dword ptr [esp + 0x18]
        jle L_00422df0_2fd
        mov dword ptr [esp + 0x18], eax
L_00422df0_2fd:
        mov eax, dword ptr [esp + 0x10]
        add edi, 8
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_00422df0_2c2
        mov ebp, dword ptr [esp + 0x20]
        mov edi, dword ptr [esp + 0x18]
        jmp L_00422df0_352
L_00422df0_315:
        mov eax, dword ptr [esi + 0x14]
        mov ecx, dword ptr [esp + 0x1f8]
        mov edx, dword ptr [eax + ecx*8 + 0x14]
        add edx, eax
        mov eax, dword ptr [edx + 0xc]
        movsx ebp, word ptr [edx + 4]
        movsx edx, word ptr [edx + 6]
        mov ecx, eax
        shl ecx, 0x14
        shl eax, 4
        sar ecx, 0x14
        sar eax, 0x14
        add ecx, ebp
        add eax, edx
        test ecx, ecx
        jle L_00422df0_348
        mov ebx, ecx
L_00422df0_348:
        test eax, eax
        jle L_00422df0_34e
        mov edi, eax
L_00422df0_34e:
        mov ebp, dword ptr [esp + 0x20]
L_00422df0_352:
        cmp ebx, edi
        mov eax, ebx
        jg L_00422df0_35a
L_00422df0_358:
        mov eax, edi
L_00422df0_35a:
        cmp eax, 2
        jg L_00422df0_36e
        mov dword ptr [esi + 0x104], 2
        jmp L_00422df0_3fa
L_00422df0_36e:
        cmp eax, 4
        jg L_00422df0_37f
        mov dword ptr [esi + 0x104], 4
        jmp L_00422df0_3fa
L_00422df0_37f:
        cmp eax, 8
        jg L_00422df0_390
        mov dword ptr [esi + 0x104], 8
        jmp L_00422df0_3fa
L_00422df0_390:
        cmp eax, 0x10
        jg L_00422df0_3a1
        mov dword ptr [esi + 0x104], 0x10
        jmp L_00422df0_3fa
L_00422df0_3a1:
        cmp eax, 0x20
        jg L_00422df0_3b2
        mov dword ptr [esi + 0x104], 0x20
        jmp L_00422df0_3fa
L_00422df0_3b2:
        cmp eax, 0x40
        jg L_00422df0_3c3
        mov dword ptr [esi + 0x104], 0x40
        jmp L_00422df0_3fa
L_00422df0_3c3:
        cmp eax, 0x80
        jg L_00422df0_3d6
        mov dword ptr [esi + 0x104], 0x80
        jmp L_00422df0_3fa
L_00422df0_3d6:
        cmp eax, 0x100
        jg L_00422df0_3e9
        mov dword ptr [esi + 0x104], 0x100
        jmp L_00422df0_3fa
L_00422df0_3e9:
        cmp eax, 0x200
        jg L_00422df0_3fa
        mov dword ptr [esi + 0x104], 0x200
L_00422df0_3fa:
        mov ecx, dword ptr [esp + 0x28]
        mov eax, dword ptr [esi + 0x104]
        push 0
        push ecx
        push eax
        push eax
        call render_display_texture_create_00535950
        mov ebx, eax
        push ebx
        mov dword ptr [esp + 0x24], ebx
        call render_display_texture_bind_00534480
        push 0
        call render_color_pack_00537ed0
        push eax
        call render_display_fill_00537e00
        mov al, byte ptr [esp + 0x234]
        add esp, 0x1c
        test al, al
        jne L_00422df0_457
        xor edi, edi
        test ebp, ebp
        jle L_00422df0_473
L_00422df0_43b:
        mov eax, dword ptr [esi + 0x14]
        mov edx, dword ptr [eax + edi*8 + 0x14]
        add eax, edx
        push eax
        mov dword ptr [esi + 0x18], eax
        call sink_00537d20
        add esp, 4
        inc edi
        cmp edi, ebp
        jl L_00422df0_43b
        jmp L_00422df0_473
L_00422df0_457:
        mov eax, dword ptr [esi + 0x14]
        mov ecx, dword ptr [esp + 0x1f8]
        mov edx, dword ptr [eax + ecx*8 + 0x14]
        add eax, edx
        push eax
        mov dword ptr [esi + 0x18], eax
        call sink_00537d20
        add esp, 4
L_00422df0_473:
        mov ecx, dword ptr [esp + 0x1f4]
        mov eax, dword ptr [render_display_00628130]
        push ecx
        lea edx, [esp + 0xf4]
        mov edi, dword ptr [eax + 0x74]
        push offset data_005cccc0
        push edx
        call formatter_entry_005a0fbf
        push 0x54
        call startup_network_allocate_0059ef90
        add esp, 0x10
        test eax, eax
        je L_00422df0_4bb
        mov edx, dword ptr [ebx + 0x28]
        lea ecx, [esp + 0xf0]
        push ecx
        push 0
        push edi
        push edx
        mov ecx, eax
        call render_resource_node_ctor_00535bc0
        jmp L_00422df0_4bd
L_00422df0_4bb:
        xor eax, eax
L_00422df0_4bd:
        lea ecx, [esp + 0x68]
        mov dword ptr [esi + 0xf8], eax
        call render_resource_node_state_ctor_005379d0
        push 1
        lea ecx, [esp + 0x6c]
        call scene_blur_state_one_00537a40
        xor edi, edi
        lea ecx, [esp + 0x68]
        push edi
        call scene_blur_state_flag_00537a70
        mov ecx, dword ptr [esi + 0xf8]
        lea eax, [esp + 0x68]
        push eax
        call scene_blur_state_commit_00536470
        mov edx, dword ptr [esi + 0x14]
        mov ecx, dword ptr [data_0060c9a0]
        mov eax, dword ptr [esi + 0xf8]
        mov dword ptr [esp + 0x58], edx
        mov edx, dword ptr [esi + 0x104]
        mov dword ptr [esi + 0x100], ecx
        mov dword ptr [esp + 0x60], ecx
        lea ecx, [esp + 0x27]
        mov dword ptr [esp + 0x5c], eax
        mov dword ptr [esp + 0x64], edx
        call context_identity_00423610
        mov ecx, dword ptr [esp + 0x34]
        mov ebp, dword ptr [esp + 0x30]
        mov ebx, ecx
        sub ecx, ebp
        xor eax, eax
        inc ecx
        mov dword ptr [esp + 0x40], edi
        mov dword ptr [esp + 0x44], edi
        mov edi, ecx
        mov dword ptr [esp + 0x3c], eax
        cmp edi, -2
        ja L_00422df0_566
        test edi, edi
        je L_00422df0_558
        push 0
        push edi
        call application_context_member_storage_004211d0
        add esp, 8
L_00422df0_558:
        add edi, eax
        mov dword ptr [esp + 0x3c], eax
        mov dword ptr [esp + 0x40], eax
        mov dword ptr [esp + 0x44], edi
L_00422df0_566:
        mov ecx, ebx
        mov edi, eax
        sub ecx, ebp
        push ecx
        push ebp
        push eax
        call context_move_005a1a40
        mov edx, dword ptr [esp + 0x64]
        mov eax, dword ptr [esp + 0x68]
        mov ecx, dword ptr [esp + 0x6c]
        sub edi, ebp
        add edi, ebx
        add esp, 0xc
        mov dword ptr [esp + 0x40], edi
        mov byte ptr [edi], 0
        mov ebx, dword ptr [container_0060c99c]
        mov dword ptr [esp + 0x48], edx
        mov edx, dword ptr [esp + 0x64]
        mov dword ptr [esp + 0x4c], eax
        mov dword ptr [esp + 0x50], ecx
        mov dword ptr [esp + 0x54], edx
        mov ebp, dword ptr [ebx]
        mov al, 1
        mov edi, dword ptr [ebp + 4]
        test edi, edi
        je L_00422df0_5d6
L_00422df0_5b3:
        lea eax, [edi + 0x10]
        lea ecx, [esp + 0x3c]
        push eax
        push ecx
        mov ebp, edi
        call sink_004242c0
        add esp, 8
        test al, al
        je L_00422df0_5cf
        mov edi, dword ptr [edi + 8]
        jmp L_00422df0_5d2
L_00422df0_5cf:
        mov edi, dword ptr [edi + 0xc]
L_00422df0_5d2:
        test edi, edi
        jne L_00422df0_5b3
L_00422df0_5d6:
        test al, al
        mov dword ptr [esp + 0x18], ebp
        je L_00422df0_603
        mov edx, dword ptr [ebx]
        cmp ebp, dword ptr [edx + 8]
        jne L_00422df0_5fa
        lea eax, [esp + 0x3c]
        lea ecx, [esp + 0x1c]
        push eax
        push ebp
        push edi
        push ecx
        mov ecx, ebx
        call sink_00424080
        jmp L_00422df0_665
L_00422df0_5fa:
        lea ecx, [esp + 0x18]
        call child_00423620
L_00422df0_603:
        mov edx, dword ptr [esp + 0x18]
        lea ecx, [esp + 0x3c]
        push ecx
        lea eax, [edx + 0x10]
        push eax
        call sink_004242c0
        add esp, 8
        test al, al
        je L_00422df0_643
        lea edx, [esp + 0x16]
        lea eax, [esp + 0x3c]
        push edx
        push eax
        push ebp
        lea ecx, [esp + 0x2c]
        push edi
        push ecx
        mov ecx, ebx
        mov byte ptr [esp + 0x2a], 1
        call sink_00424080
        push eax
        lea ecx, [esp + 0x8c]
        jmp L_00422df0_656
L_00422df0_643:
        lea edx, [esp + 0x17]
        lea eax, [esp + 0x18]
        push edx
        mov byte ptr [esp + 0x1b], 0
        push eax
        lea ecx, [esp + 0x60]
L_00422df0_656:
        call tiny_copy_word_byte_00424060
        push eax
        lea ecx, [esp + 0x2c]
        call tiny_copy_f_00423e90
L_00422df0_665:
        mov edi, dword ptr [esp + 0x44]
        mov eax, dword ptr [esp + 0x3c]
        sub edi, eax
        mov ebp, eax
        test eax, eax
        je L_00422df0_6b9
        test edi, edi
        je L_00422df0_6b9
        mov ecx, dword ptr [heap_manager_005e4fe8]
        cmp edi, 0x100
        lea ebx, [ecx + 0x28]
        jbe L_00422df0_695
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00422df0_6b9
L_00422df0_695:
        mov edx, dword ptr [ebx]
        push edx
        call heap_enter_005322b0
        lea eax, [edi - 1]
        shr eax, 3
        mov ecx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [ebx + eax*4 + 0xc], ebp
        mov edx, dword ptr [ebx]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00422df0_6b9:
        inc dword ptr [data_0060c9a0]
        call splash_progress_driver_frame_end_00534550
        mov eax, dword ptr [esp + 0x10]
        push eax
        call render_display_release_texture_00533f80
        add esp, 4
L_00422df0_6d1:
        mov eax, dword ptr [esi + 0x14]
        mov ecx, dword ptr [esp + 0x1f8]
        fild dword ptr [esi + 0x104]
        mov edx, dword ptr [eax + ecx*8 + 0x14]
        mov byte ptr [esi + 0x109], 0
        add edx, eax
        push 0
        mov ecx, edx
        mov dword ptr [esi + 0x18], edx
        mov eax, dword ptr [ecx + 0xc]
        mov edx, eax
        shl edx, 0x14
        sar edx, 0x14
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [esp + 0x204]
        fild dword ptr [esp + 0x14]
        shl eax, 4
        sar eax, 0x14
        fdiv st,st(1)
        mov dword ptr [esp + 0x14], eax
        push edx
        movsx eax, word ptr [ecx + 4]
        movsx ecx, word ptr [ecx + 6]
        fstp dword ptr [esp + 0x28]
        fild dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [esp + 0x204]
        push eax
        fdiv st,st(1)
        fstp dword ptr [esp + 0x24]
        fild dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x1c], ecx
        mov ecx, esi
        fdiv st,st(1)
        fstp dword ptr [esp + 0x28]
        fild dword ptr [esp + 0x1c]
        fdiv st,st(1)
        fstp dword ptr [esp + 0x1c]
        fstp st(0)
        call sink_00423af0
        mov ecx, dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x18]
        push ecx
        mov ecx, dword ptr [esp + 0x24]
        push edx
        push eax
        push ecx
        mov ecx, esi
        call sink_004238f0
        mov edi, dword ptr [esp + 0x38]
        mov eax, dword ptr [esp + 0x30]
        sub edi, eax
        mov ebp, eax
        test eax, eax
        je L_00422df0_7db
        test edi, edi
        je L_00422df0_7db
        mov edx, dword ptr [heap_manager_005e4fe8]
        cmp edi, 0x100
        lea ebx, [edx + 0x28]
        jbe L_00422df0_7b7
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x1e0
        ret 0x28
L_00422df0_7b7:
        mov eax, dword ptr [ebx]
        push eax
        call heap_enter_005322b0
        lea eax, [edi - 1]
        shr eax, 3
        mov ecx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [ebx + eax*4 + 0xc], ebp
        mov edx, dword ptr [ebx]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00422df0_7db:
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x1e0
        ret 0x28
    }
}
}
