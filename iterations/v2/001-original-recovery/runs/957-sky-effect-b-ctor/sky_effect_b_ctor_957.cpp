// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045b5a0..0045bbd3, 1594B. Middle sky effect constructor: parses the
// descriptor, builds sources, maps, rows, vertices and blocks, and commits the
// blur state; RET 0x14.
//
// Literal transcription: every instruction and branch target is original;
// only call targets are bound to named providers.
#include "sky_effect_b_ctor_957.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// Original vtable identity and name literals (relocated by the fixture).
const void* const sky_vertex_vtable_005b3e8c[13]={};
const char sky_name_no_005cefc0[3]="no";
const char sky_name_noise_005cefb8[6]="noise";
const char sky_name_none_005cefb0[5]="none";
const char sky_name_flat_005cefa8[5]="flat";

// Naked: the body owns the frame, saved registers and RET 0x14.
__declspec(naked) void* __fastcall sky_effect_b_ctor_0045b5a0(void*, void*, void*, void*, void*, std::uint32_t, unsigned char) {
    __asm {
        sub esp, 0x128
        mov edx, dword ptr [esp + 0x134]
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x134]
        mov ebp, ecx
        mov ecx, dword ptr [esp + 0x140]
        push edi
        mov eax, dword ptr [esi]
        mov dword ptr [ebp + 0x28], ecx
        mov dword ptr [ebp + 4], eax
        mov al, byte ptr [esp + 0x148]
        mov dword ptr [ebp + 0x2c], edx
        mov byte ptr [ebp + 0x84], al
        mov dword ptr [ebp], 0x5b3ea0
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esi + 8], eax
        cmp byte ptr [eax], 0x23
        jne L_051
        mov ecx, esi
        call sky_vertex_parse_word_0045fae0
        L_051:
        mov ecx, dword ptr [esi + 8]
        push ebx
        mov dword ptr [esp + 0x14], ecx
        mov ecx, esi
        call sky_vertex_parse_word_0045fae0
        xor edi, edi
        L_062:
        lea ebx, [esp + edi + 0x78]
        mov dword ptr [esp + 0x10], 3
        L_06e:
        mov ecx, esi
        mov dword ptr [ebx], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, dword ptr [esp + 0x10]
        add ebx, 8
        dec ecx
        mov dword ptr [esp + 0x10], ecx
        jne L_06e
        lea ebx, [esp + edi + 0x48]
        mov dword ptr [esp + 0x10], 3
        L_091:
        mov ecx, esi
        mov dword ptr [ebx], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, dword ptr [esp + 0x10]
        add ebx, 8
        dec ecx
        mov dword ptr [esp + 0x10], ecx
        jne L_091
        lea ebx, [esp + edi + 0xa8]
        mov dword ptr [esp + 0x10], 3
        L_0b7:
        mov ecx, esi
        mov dword ptr [ebx], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, dword ptr [esp + 0x10]
        add ebx, 8
        dec ecx
        mov dword ptr [esp + 0x10], ecx
        jne L_0b7
        mov ecx, esi
        mov dword ptr [esp + edi + 0x38], eax
        call sky_vertex_parse_word_0045fae0
        lea ebx, [esp + edi + 0x60]
        mov dword ptr [esp + 0x10], 3
        L_0e5:
        mov ecx, esi
        mov dword ptr [ebx], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, dword ptr [esp + 0x10]
        add ebx, 8
        dec ecx
        mov dword ptr [esp + 0x10], ecx
        jne L_0e5
        lea ebx, [esp + edi + 0x90]
        mov dword ptr [esp + 0x10], 3
        L_10b:
        mov ecx, esi
        mov dword ptr [ebx], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, dword ptr [esp + 0x10]
        add ebx, 8
        dec ecx
        mov dword ptr [esp + 0x10], ecx
        jne L_10b
        mov ecx, esi
        mov dword ptr [esp + edi + 0x40], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, esi
        mov dword ptr [esp + edi + 0x30], eax
        call sky_vertex_parse_word_0045fae0
        add edi, 4
        cmp edi, 8
        jl L_062
        mov ecx, esi
        mov dword ptr [esp + 0x24], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, esi
        mov dword ptr [esp + 0x28], eax
        call sky_vertex_parse_word_0045fae0
        mov edx, dword ptr [esp + 0x14]
        push 2
        push 0x5cefc0
        push edx
        mov dword ptr [esp + 0x38], eax
        mov dword ptr [ebp + 0x7c], 0
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_186
        mov eax, dword ptr [ebp + 4]
        or ah, 4
        mov dword ptr [ebp + 4], eax
        L_186:
        xor eax, eax
        mov dword ptr [esp + 0x18], eax
        jmp L_192
        L_18e:
        mov eax, dword ptr [esp + 0x18]
        L_192:
        lea ebx, [esp + eax*4 + 0x78]
        lea edi, [ebp + eax*4 + 0x48]
        mov dword ptr [esp + 0x10], 3
        L_1a2:
        mov esi, dword ptr [ebx]
        push 4
        push 0x5cefb0
        push esi
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_1bc
        mov dword ptr [edi], eax
        jmp L_1fe
        L_1bc:
        push esi
        mov esi, dword ptr [esp + 0x144]
        mov ecx, esi
        call scene_flare_slot_00460c60
        push eax
        mov ecx, esi
        call scene_flare_child_00460c70
        push 0x10
        mov esi, eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_1ef
        push esi
        push 0x10
        mov ecx, eax
        call sky_block_construct_0045e640
        jmp L_1f1
        L_1ef:
        xor eax, eax
        L_1f1:
        mov dword ptr [edi], eax
        mov eax, dword ptr [esp + 0x18]
        test eax, eax
        jne L_1fe
        inc dword ptr [ebp + 0x7c]
        L_1fe:
        mov eax, dword ptr [esp + 0x10]
        add ebx, 8
        add edi, 8
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_1a2
        mov eax, dword ptr [esp + 0x18]
        inc eax
        cmp eax, 2
        mov dword ptr [esp + 0x18], eax
        jl L_18e
        mov byte ptr [esp + 0x18], 1
        mov byte ptr [esp + 0x19], 1
        mov byte ptr [esp + 0x1a], 1
        xor ebx, ebx
        lea esi, [ebp + 0x34]
        lea edi, [ebp + 0x48]
        L_238:
        cmp ebx, dword ptr [ebp + 0x7c]
        jge L_29d
        push 0x24
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_261
        mov ecx, dword ptr [edi + 4]
        mov edx, dword ptr [edi]
        push 0x10
        push 0
        push 0
        push ecx
        push edx
        mov ecx, eax
        call sky_block_ctor_0045dd90
        jmp L_263
        L_261:
        xor eax, eax
        L_263:
        push 0x18
        mov dword ptr [esi], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_27c
        mov ecx, eax
        call scene_blur_stage_acquire_005379f0
        jmp L_27e
        L_27c:
        xor eax, eax
        L_27e:
        mov dword ptr [esi + 0x3c], eax
        mov ecx, dword ptr [ebp + 0x28]
        push ecx
        mov ecx, eax
        call scene_blur_stack_00537a50
        mov ecx, dword ptr [esi]
        call sky_block_opacity_0045e110
        test al, al
        jne L_2aa
        mov byte ptr [esp + ebx + 0x18], al
        jmp L_2aa
        L_29d:
        mov dword ptr [esi], 0
        mov dword ptr [esi + 0x3c], 0
        L_2aa:
        inc ebx
        add esi, 4
        add edi, 8
        cmp ebx, 3
        jl L_238
        mov al, byte ptr [ebp + 0x84]
        push 0x28
        test al, al
        je L_327
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_37e
        mov edx, dword ptr [ebp + 0x2c]
        push 0x3f800000
        mov edx, dword ptr [edx + 0x104]
        mov ecx, dword ptr [edx + 0xb3c]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [edx + 0xb48]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [edx + 0xb44]
        mov edx, dword ptr [edx + 0xb40]
        mov dword ptr [esp + 0x20], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x24], edx
        mov edx, dword ptr [esp + 0x18]
        push ecx
        mov ecx, dword ptr [esp + 0x24]
        push edx
        mov edx, dword ptr [esp + 0x2c]
        push ecx
        push edx
        push 0xf
        mov ecx, eax
        call sky_map_ctor_00460ec0
        jmp L_380
        L_327:
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_37e
        mov ecx, dword ptr [ebp + 0x2c]
        mov edx, dword ptr [ecx + 0x104]
        mov ecx, dword ptr [edx + 0x3c]
        mov dword ptr [esp + 0x20], ecx
        mov ecx, dword ptr [edx + 0x48]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [edx + 0x44]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [edx + 0x40]
        mov edx, dword ptr [edx + 0xce4]
        mov dword ptr [esp + 0x1c], ecx
        mov ecx, dword ptr [esp + 0x20]
        push edx
        mov edx, dword ptr [esp + 0x14]
        push ecx
        mov ecx, dword ptr [esp + 0x1c]
        push edx
        mov edx, dword ptr [esp + 0x28]
        push ecx
        push edx
        push 0xf
        mov ecx, eax
        call sky_map_ctor_00460ec0
        jmp L_380
        L_37e:
        xor eax, eax
        L_380:
        mov dword ptr [ebp + 0x30], eax
        xor eax, eax
        mov dword ptr [ebp + 0x80], eax
        mov dword ptr [esp + 0x14], eax
        lea eax, [esp + 0x24]
        mov byte ptr [esp + 0x1c], 1
        mov byte ptr [esp + 0x1d], 1
        mov byte ptr [esp + 0x1e], 1
        mov dword ptr [esp + 0x10], eax
        lea edi, [ebp + 0x64]
        L_3a9:
        mov ecx, dword ptr [esp + 0x10]
        push 4
        push 0x5cefb0
        mov esi, dword ptr [ecx]
        push esi
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_3c7
        mov dword ptr [edi], eax
        jmp L_43b
        L_3c7:
        push 4
        push 0x5cefa8
        push esi
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_3ff
        mov ecx, dword ptr [ebp + 0x80]
        mov edx, dword ptr [esp + 0x140]
        inc ecx
        push 0
        mov dword ptr [ebp + 0x80], ecx
        mov eax, dword ptr [edx]
        mov dword ptr [edi], eax
        mov ecx, dword ptr [edi + 0xc]
        call scene_blur_state_commit_00537a40
        jmp L_43b
        L_3ff:
        mov eax, dword ptr [ebp + 0x80]
        mov ebx, dword ptr [esp + 0x140]
        inc eax
        push esi
        mov ecx, ebx
        mov dword ptr [ebp + 0x80], eax
        call scene_flare_slot_00460c60
        mov esi, eax
        mov ecx, ebx
        push esi
        call sky_grid_slot_00460d40
        test al, al
        jne L_431
        mov ecx, dword ptr [esp + 0x14]
        mov byte ptr [esp + ecx + 0x1c], al
        L_431:
        push esi
        mov ecx, ebx
        call scene_flare_resolve_00460c80
        mov dword ptr [edi], eax
        L_43b:
        mov eax, dword ptr [esp + 0x14]
        mov esi, dword ptr [esp + 0x10]
        inc eax
        add esi, 4
        add edi, 4
        cmp eax, 3
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x10], esi
        jl L_3a9
        push 0x10
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_478
        push 4
        push 5
        push 0xf
        mov ecx, eax
        call sky_grid_index_ctor_00460d70
        jmp L_47a
        L_478:
        xor eax, eax
        L_47a:
        xor esi, esi
        lea edi, [esp + 0xc4]
        mov dword ptr [ebp + 0x44], eax
        mov dword ptr [esp + 0x14], esi
        mov dword ptr [esp + 0x10], edi
        L_48e:
        mov edx, dword ptr [esp + esi + 0x38]
        push edx
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + esi + 0x44]
        fstp dword ptr [edi - 4]
        push eax
        call sky_text_to_double_005a21b8
        mov ecx, dword ptr [esp + esi + 0x38]
        fstp dword ptr [edi]
        push ecx
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [ebp + 0x80]
        add esp, 0xc
        fstp dword ptr [edi + 4]
        xor ebx, ebx
        test eax, eax
        jle L_51b
        add edi, 0xc
        L_4c6:
        mov edx, dword ptr [esp + esi + 0x48]
        push edx
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + esi + 0xac]
        fstp dword ptr [edi - 4]
        push eax
        call sky_text_to_double_005a21b8
        mov ecx, dword ptr [esp + esi + 0x68]
        fstp dword ptr [edi]
        push ecx
        call sky_text_to_double_005a21b8
        mov edx, dword ptr [esp + esi + 0x9c]
        fstp dword ptr [edi + 4]
        push edx
        call sky_text_to_double_005a21b8
        fstp dword ptr [edi + 8]
        mov eax, dword ptr [ebp + 0x80]
        add esp, 0x10
        inc ebx
        add esi, 8
        add edi, 0x10
        cmp ebx, eax
        jl L_4c6
        mov edi, dword ptr [esp + 0x10]
        mov esi, dword ptr [esp + 0x14]
        L_51b:
        add esi, 4
        add edi, 0x3c
        cmp esi, 8
        mov dword ptr [esp + 0x10], edi
        mov dword ptr [esp + 0x14], esi
        jl L_48e
        push 0x170
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_55f
        mov edx, dword ptr [ebp + 0x80]
        lea ecx, [esp + 0xc0]
        push ecx
        push edx
        push 5
        push 0xf
        mov ecx, eax
        call sky_vertex_ctor_0045e8e0
        jmp L_561
        L_55f:
        xor eax, eax
        L_561:
        push 0x28
        mov dword ptr [ebp + 0x40], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_59b
        mov ecx, dword ptr [ebp + 0x40]
        mov edx, dword ptr [ebp + 0x30]
        push 0x64
        push 0x100
        mov ecx, dword ptr [ecx + 0x18]
        mov edx, dword ptr [edx + 4]
        push ecx
        mov ecx, dword ptr [ebp + 0x80]
        push edx
        push ecx
        push 4
        push 0x16
        mov ecx, eax
        call sky_row_construct_00468310
        jmp L_59d
        L_59b:
        xor eax, eax
        L_59d:
        mov dword ptr [ebp + 0x60], eax
        mov eax, dword ptr [ebp + 0x80]
        xor edi, edi
        test eax, eax
        jle L_5f5
        mov ebx, 0xffffff94
        lea esi, [ebp + 0x70]
        sub ebx, ebp
        L_5b6:
        mov eax, dword ptr [ebp + 0x40]
        mov ecx, dword ptr [esi - 0x3c]
        push 0
        push 0x64
        mov edx, dword ptr [eax + 0x18]
        add eax, ebx
        push edx
        mov edx, dword ptr [ecx + 0x14]
        mov ecx, dword ptr [ebp + 0x44]
        mov eax, dword ptr [eax + esi]
        push edx
        push 0x64
        mov edx, dword ptr [ecx + 4]
        mov ecx, dword ptr [esi]
        push edx
        mov edx, dword ptr [esi - 0xc]
        push eax
        push ecx
        mov ecx, dword ptr [ebp + 0x60]
        push edx
        push edi
        call sky_row_setup_00468630
        mov eax, dword ptr [ebp + 0x80]
        inc edi
        add esi, 4
        cmp edi, eax
        jl L_5b6
        L_5f5:
        mov eax, dword ptr [ebp + 0x80]
        xor esi, esi
        test eax, eax
        pop ebx
        jle L_62c
        lea edi, [ebp + 0x70]
        L_605:
        mov al, byte ptr [esp + esi + 0x18]
        test al, al
        je L_61e
        mov al, byte ptr [esp + esi + 0x14]
        test al, al
        je L_61e
        mov ecx, dword ptr [edi]
        push 0
        call scene_blur_state_commit_00537a40
        L_61e:
        mov eax, dword ptr [ebp + 0x80]
        inc esi
        add edi, 4
        cmp esi, eax
        jl L_605
        L_62c:
        pop edi
        mov eax, ebp
        pop esi
        pop ebp
        add esp, 0x128
        ret 0x14
    }
}

} // namespace porsche
