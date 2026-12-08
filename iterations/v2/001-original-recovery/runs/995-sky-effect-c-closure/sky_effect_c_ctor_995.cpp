// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045bf80..0045c671, 1,778B. Sky effect C constructor: parses descriptor tokens,
// constructs sky blocks, noise sources, map, grid index, blur stage and rows,
// converts weights/counts and generates up to 15 randomized flare entries.
//
// Literal transcription: every instruction, branch target, register use and
// x87 operation is original; only call targets and external data symbols are bound.
#include "sky_effect_c_ctor_995.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

const float sky_effect_c_fifteen_005b243c = 15.0f;
const float sky_effect_c_sixteen_005b26a8 = 16.0f;

// Naked: the body owns the frame, saved registers and RET 12.
__declspec(naked) void* __fastcall scene_flare_effect_c_ctor_0045bf80(void*, void*, void*, void*, void*) {
    __asm {
        sub esp, 0x84
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x98]
        mov esi, ecx
        mov ecx, dword ptr [esp + 0xa0]
        xor ebx, ebx
        mov eax, dword ptr [edi]
        mov dword ptr [esi + 0xa0], ebx
        mov dword ptr [esi + 4], eax
        mov dword ptr [esi + 0x28], ecx
        mov dword ptr [esi], offset sky_effect_c_vtable_005b3eb8
        mov eax, dword ptr [edi + 4]
        mov dword ptr [edi + 8], eax
        cmp byte ptr [eax], 0x23
        jne L_042
        mov ecx, edi
        call sky_vertex_parse_word_0045fae0
        L_042:
        mov eax, dword ptr [edi + 8]
        lea ebp, [esp + 0x80]
        L_04c:
        mov ecx, edi
        mov dword ptr [esp + ebx + 0x50], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + ebx + 0x38], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + ebx + 0x28], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + ebx + 0x20], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + ebx + 0x30], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [ebp - 4], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [ebp], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [ebp + 4], eax
        call sky_vertex_parse_word_0045fae0
        add ebx, 4
        add ebp, 0xc
        cmp ebx, 8
        jl L_04c
        xor ebx, ebx
        L_0ae:
        mov ecx, edi
        mov dword ptr [esp + ebx + 0x64], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + ebx + 0x58], eax
        call sky_vertex_parse_word_0045fae0
        cmp ebx, 8
        mov dword ptr [esp + ebx + 0x70], eax
        je L_0d4
        mov ecx, edi
        call sky_vertex_parse_word_0045fae0
        L_0d4:
        add ebx, 4
        cmp ebx, 0xc
        jl L_0ae
        lea edi, [esp + 0x50]
        lea ebp, [esi + 0x78]
        mov dword ptr [esp + 0x10], 2
        L_0eb:
        mov edx, dword ptr [edi]
        mov ebx, dword ptr [esp + 0x9c]
        push edx
        mov ecx, ebx
        call scene_flare_slot_00460c60
        push eax
        mov ecx, ebx
        call scene_flare_child_00460c70
        push 0x10
        mov ebx, eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_120
        push ebx
        push 0x10
        mov ecx, eax
        call sky_block_construct_0045e640
        jmp L_122
        L_120:
        xor eax, eax
        L_122:
        mov dword ptr [ebp], eax
        mov eax, dword ptr [esp + 0x10]
        add edi, 4
        add ebp, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_0eb
        lea ebx, [esp + 0x38]
        lea ebp, [esi + 0x80]
        mov dword ptr [esp + 0x10], 2
        L_148:
        mov edi, dword ptr [ebx]
        push 5
        push offset sky_name_noise_005cefb8
        push edi
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_184
        push 0x14
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_17d
        push edi
        push 0
        push 0x10
        mov ecx, eax
        call sky_noise_source_ctor_0045e680
        mov dword ptr [ebp], eax
        jmp L_19b
        L_17d:
        xor eax, eax
        mov dword ptr [ebp], eax
        jmp L_19b
        L_184:
        push 4
        push offset sky_name_none_005cefb0
        push edi
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_19b
        mov dword ptr [ebp], eax
        L_19b:
        mov eax, dword ptr [esp + 0x10]
        add ebx, 4
        add ebp, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_148
        push 0x24
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_1db
        mov ecx, dword ptr [esi + 0x84]
        mov edx, dword ptr [esi + 0x80]
        push 0x10
        push ecx
        mov ecx, dword ptr [esi + 0x7c]
        push edx
        mov edx, dword ptr [esi + 0x78]
        push ecx
        push edx
        mov ecx, eax
        call sky_block_ctor_0045dd90
        jmp L_1dd
        L_1db:
        xor eax, eax
        L_1dd:
        push 0x28
        mov dword ptr [esi + 0x70], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_239
        mov ecx, dword ptr [esi + 0x28]
        mov edx, dword ptr [ecx + 0x104]
        mov ecx, dword ptr [edx + 0x3c]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [edx + 0x48]
        mov dword ptr [esp + 0x1c], ecx
        mov ecx, dword ptr [edx + 0x44]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [edx + 0x40]
        mov edx, dword ptr [edx + 0xce4]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [esp + 0x14]
        push edx
        mov edx, dword ptr [esp + 0x20]
        push ecx
        mov ecx, dword ptr [esp + 0x18]
        push edx
        mov edx, dword ptr [esp + 0x24]
        push ecx
        push edx
        push 0xf
        mov ecx, eax
        call sky_map_ctor_00460ec0
        jmp L_23b
        L_239:
        xor eax, eax
        L_23b:
        push 0x10
        mov dword ptr [esi + 0x6c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_25b
        push 4
        push 2
        push 2
        mov ecx, eax
        call sky_grid_index_ctor_00460d70
        jmp L_25d
        L_25b:
        xor eax, eax
        L_25d:
        push 0x18
        mov dword ptr [esi + 0x74], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_277
        mov ecx, eax
        call scene_blur_stage_acquire_005379f0
        jmp L_279
        L_277:
        xor eax, eax
        L_279:
        mov ecx, dword ptr [esi + 0x70]
        mov dword ptr [esi + 0xf8], eax
        call sky_block_opacity_0045e110
        test al, al
        je L_298
        mov ecx, dword ptr [esi + 0xf8]
        push 0
        call scene_blur_state_commit_00537a40
        L_298:
        lea ebp, [esp + 0x64]
        lea edi, [esi + 0x94]
        mov dword ptr [esp + 0x10], 3
        L_2aa:
        mov ebx, dword ptr [ebp]
        push 4
        push offset sky_name_none_005cefb0
        push ebx
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        je L_34a
        push ebx
        mov ebx, dword ptr [esp + 0xa0]
        mov ecx, ebx
        call scene_flare_slot_00460c60
        push eax
        mov ecx, ebx
        call scene_flare_resolve_00460c80
        mov dword ptr [edi], eax
        mov eax, dword ptr [esi + 0xa0]
        inc eax
        push 0x28
        mov dword ptr [esi + 0xa0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_318
        mov ecx, dword ptr [esi + 0x6c]
        push 0x64
        push 0x100
        push 0
        mov ecx, dword ptr [ecx + 4]
        push ecx
        push 1
        push 4
        push 0x16
        mov ecx, eax
        call sky_row_construct_00468310
        jmp L_31a
        L_318:
        xor eax, eax
        L_31a:
        mov dword ptr [edi - 0xc], eax
        mov edx, dword ptr [esi + 0x70]
        push 0
        push 0x64
        mov ecx, dword ptr [edx + 0x14]
        mov edx, dword ptr [esi + 0x74]
        push 0
        push ecx
        mov ecx, dword ptr [edx + 4]
        mov edx, dword ptr [esi + 0xf8]
        push 0x64
        push ecx
        mov ecx, dword ptr [edi]
        push 0
        push edx
        push ecx
        push 0
        mov ecx, eax
        call sky_row_setup_00468630
        jmp L_357
        L_34a:
        mov dword ptr [edi], 0
        mov dword ptr [edi - 0xc], 0
        L_357:
        mov eax, dword ptr [esp + 0x10]
        add ebp, 4
        add edi, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_2aa
        mov edx, dword ptr [esp + 0x7c]
        lea edi, [esi + 0x2c]
        mov ecx, 0xf
        xor eax, eax
        rep stosd
        push edx
        mov dword ptr [esi + 0x68], eax
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + 0x84]
        fstp dword ptr [esi + 0xa4]
        push eax
        call sky_text_to_double_005a21b8
        mov ecx, dword ptr [esp + 0x8c]
        fstp dword ptr [esi + 0xa8]
        push ecx
        call sky_text_to_double_005a21b8
        mov edx, dword ptr [esp + 0x94]
        fstp dword ptr [esi + 0xac]
        push edx
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + 0x9c]
        fstp dword ptr [esi + 0xb0]
        push eax
        call sky_text_to_double_005a21b8
        mov ecx, dword ptr [esp + 0xa4]
        fstp dword ptr [esi + 0xb4]
        push ecx
        call sky_text_to_double_005a21b8
        mov edx, dword ptr [esi + 0xa4]
        mov eax, dword ptr [esi + 0xa8]
        mov ecx, dword ptr [esi + 0xac]
        lea edi, [esi + 0xbc]
        fstp dword ptr [esi + 0xb8]
        mov dword ptr [edi], edx
        mov edx, dword ptr [esp + 0x70]
        push edx
        mov dword ptr [esi + 0xc0], eax
        mov dword ptr [esi + 0xc4], ecx
        call crt_atoi_005a1f4a
        mov dword ptr [esp + 0x30], eax
        mov eax, dword ptr [esp + 0x78]
        fild dword ptr [esp + 0x30]
        push eax
        fstp dword ptr [esi + 0xc8]
        call crt_atoi_005a1f4a
        mov ecx, dword ptr [esp + 0x80]
        mov dword ptr [esp + 0x34], eax
        fild dword ptr [esp + 0x34]
        push ecx
        fstp dword ptr [esi + 0xcc]
        call crt_atoi_005a1f4a
        mov edx, dword ptr [esp + 0x94]
        mov dword ptr [esp + 0x38], eax
        fild dword ptr [esp + 0x38]
        push edx
        fstp dword ptr [esi + 0xd0]
        call crt_atoi_005a1f4a
        mov dword ptr [esp + 0x3c], eax
        mov eax, dword ptr [esp + 0x9c]
        fild dword ptr [esp + 0x3c]
        push eax
        fstp dword ptr [esi + 0xd4]
        call crt_atoi_005a1f4a
        mov ecx, dword ptr [esp + 0xa4]
        mov dword ptr [esp + 0x40], eax
        fild dword ptr [esp + 0x40]
        push ecx
        fstp dword ptr [esi + 0xd8]
        call crt_atoi_005a1f4a
        mov edx, dword ptr [esp + 0x58]
        mov dword ptr [esp + 0x44], eax
        fild dword ptr [esp + 0x44]
        push edx
        fstp dword ptr [esi + 0xdc]
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + 0x60]
        fstp dword ptr [esi + 0xe0]
        push eax
        call sky_text_to_double_005a21b8
        fstp dword ptr [esi + 0xe4]
        mov ecx, dword ptr [esp + 0x68]
        push ecx
        call sky_text_to_double_005a21b8
        mov edx, dword ptr [esp + 0x70]
        fstp dword ptr [esi + 0xe8]
        push edx
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + 0x60]
        add esp, 0x40
        fstp dword ptr [esi + 0xec]
        push eax
        call sky_text_to_double_005a21b8
        mov ecx, dword ptr [esp + 0x28]
        fstp dword ptr [esi + 0xf0]
        push ecx
        call sky_text_to_double_005a21b8
        mov ebx, dword ptr [esi + 0xa0]
        add esp, 8
        fstp dword ptr [esi + 0xf4]
        fld dword ptr [rectangle_zero_005b23f8]
        test ebx, ebx
        jle L_55d
        mov eax, edi
        mov ecx, ebx
        L_526:
        fadd dword ptr [eax]
        add eax, 4
        dec ecx
        jne L_526
        test ebx, ebx
        jle L_55d
        lea ebp, [esp + 0x64]
        mov dword ptr [esp + 0x10], ebx
        L_53a:
        fld dword ptr [edi]
        fdiv st(0), st(1)
        fmul dword ptr [sky_effect_c_fifteen_005b243c]
        call audio_stream_ftol_005a0f98
        mov dword ptr [ebp], eax
        mov eax, dword ptr [esp + 0x10]
        add edi, 4
        add ebp, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_53a
        L_55d:
        test ebx, ebx
        fstp st(0)
        mov dword ptr [esp + 0x14], 0
        jle L_6e3
        lea edx, [esp + 0x64]
        lea ebx, [esi + 0xc8]
        mov dword ptr [esp + 0x18], edx
        mov dword ptr [esp + 0x10], ebx
        L_581:
        mov eax, dword ptr [esp + 0x18]
        mov eax, dword ptr [eax]
        test eax, eax
        jle L_6ba
        mov dword ptr [esp + 0x1c], eax
        L_593:
        cmp dword ptr [esi + 0x68], 0xf
        jge L_6ab
        call rand_unit_005561d0
        fmul dword ptr [sky_effect_c_sixteen_005b26a8]
        call audio_stream_ftol_005a0f98
        mov dword ptr [esp + 0x30], eax
        call rand_unit_005561d0
        fmul dword ptr [sky_effect_c_sixteen_005b26a8]
        call audio_stream_ftol_005a0f98
        push 8
        mov dword ptr [esp + 0x24], eax
        call startup_network_allocate_0059ef90
        mov ebp, eax
        add esp, 4
        test ebp, ebp
        je L_69b
        mov ecx, dword ptr [esi + 0xf4]
        mov edx, dword ptr [esi + 0xec]
        mov eax, dword ptr [esi + 0xe4]
        mov dword ptr [esp + 0x44], ecx
        mov ecx, dword ptr [esi + 0xf0]
        mov dword ptr [esp + 0x4c], edx
        mov edx, dword ptr [esi + 0xe8]
        mov dword ptr [esp + 0x48], eax
        mov eax, dword ptr [esi + 0xe0]
        mov dword ptr [esp + 0x40], ecx
        fld dword ptr [ebx + 0xc]
        mov dword ptr [esp + 0x38], edx
        mov dword ptr [esp + 0x50], eax
        call audio_stream_ftol_005a0f98
        fld dword ptr [ebx]
        mov edi, eax
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esp + 0x10]
        push 0x88
        mov ebx, eax
        mov edx, dword ptr [ecx - 0x40]
        mov dword ptr [esp + 0x2c], edx
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_689
        mov ecx, dword ptr [esp + 0x44]
        mov edx, dword ptr [esp + 0x4c]
        push ecx
        mov ecx, dword ptr [esp + 0x4c]
        push edx
        mov edx, dword ptr [esp + 0x48]
        push ecx
        mov ecx, dword ptr [esp + 0x44]
        push edx
        mov edx, dword ptr [esp + 0x60]
        push ecx
        mov ecx, dword ptr [esp + 0x34]
        push edx
        mov edx, dword ptr [esp + 0x48]
        push edi
        push ebx
        push ecx
        push edx
        push 0xf
        push 2
        mov ecx, eax
        call sky_vertex_slot_0045f470
        mov ebx, dword ptr [esp + 0x10]
        mov dword ptr [ebp], eax
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [ebp + 4], eax
        jmp L_69d
        L_689:
        mov ebx, dword ptr [esp + 0x10]
        xor eax, eax
        mov dword ptr [ebp], eax
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [ebp + 4], eax
        jmp L_69d
        L_69b:
        xor ebp, ebp
        L_69d:
        mov ecx, dword ptr [esi + 0x68]
        mov dword ptr [esi + ecx*4 + 0x2c], ebp
        mov eax, dword ptr [esi + 0x68]
        inc eax
        mov dword ptr [esi + 0x68], eax
        L_6ab:
        mov eax, dword ptr [esp + 0x1c]
        dec eax
        mov dword ptr [esp + 0x1c], eax
        jne L_593
        L_6ba:
        mov eax, dword ptr [esp + 0x14]
        mov edi, dword ptr [esp + 0x18]
        mov ecx, dword ptr [esi + 0xa0]
        inc eax
        add edi, 4
        add ebx, 4
        cmp eax, ecx
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x10], ebx
        jl L_581
        L_6e3:
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x84
        ret 0xc
    }
}

} // namespace porsche
