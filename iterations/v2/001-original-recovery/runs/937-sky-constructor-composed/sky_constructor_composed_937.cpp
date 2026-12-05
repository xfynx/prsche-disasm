// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045adf0..0045b263, 1140B. Sky object constructor: parses a descriptor name,
// chooses a sky source (noise/none/flat), builds maps, rows, vertices and
// blocks, and finishes the blur state.
//
// Literal transcription: every instruction, branch target, register use and
// x87 operation is the original one; only call targets are bound. The vtable
// and name immediates are relocated by the fixture to original-data bytes.
#include "sky_constructor_composed_937.hpp"
#include "sky_small_leaves_936.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// Original vtable identity 005b3e8c (raw 0x0045b340) and name literals. The
// fixture relocates the original immediates to these same objects.
const void* const sky_vertex_vtable_005b3e8c[13]={};
const char sky_name_no_005cefc0[3]="no";
const char sky_name_noise_005cefb8[6]="noise";
const char sky_name_none_005cefb0[5]="none";
const char sky_name_flat_005cefa8[5]="flat";

// Naked: the body owns the frame, saved registers and RET 16.
__declspec(naked) void __fastcall sky_constructor_composed_0045adf0(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t) {
    __asm {
        sub esp, 0xd0
        mov dl, byte ptr [esp + 0xe0]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0xe4]
        mov ebp, ecx
        mov ecx, dword ptr [esp + 0xec]
        mov eax, dword ptr [edi]
        mov dword ptr [ebp + 0x28], ecx
        mov dword ptr [ebp + 4], eax
        mov byte ptr [ebp + 0x58], dl
        mov dword ptr [ebp], offset sky_vertex_vtable_005b3e8c
        mov eax, dword ptr [edi + 4]
        mov dword ptr [edi + 8], eax
        cmp byte ptr [eax], 0x23
        jne L_045
        mov ecx, edi
        call sky_vertex_parse_word_0045fae0
        L_045:
        mov ebx, dword ptr [edi + 8]
        mov ecx, edi
        call sky_vertex_parse_word_0045fae0
        xor esi, esi
        L_051:
        mov ecx, edi
        mov dword ptr [esp + esi + 0x20], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x18], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x58], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x60], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x30], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x40], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x38], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x48], eax
        call sky_vertex_parse_word_0045fae0
        mov ecx, edi
        mov dword ptr [esp + esi + 0x50], eax
        call sky_vertex_parse_word_0045fae0
        cmp esi, 4
        mov dword ptr [esp + esi + 0x28], eax
        je L_0c4
        mov ecx, edi
        call sky_vertex_parse_word_0045fae0
        L_0c4:
        add esi, 4
        cmp esi, 8
        jl L_051
        push 2
        push offset sky_name_no_005cefc0
        push ebx
        mov dword ptr [ebp + 0x50], 0
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_0f0
        mov eax, dword ptr [ebp + 4]
        or ah, 4
        mov dword ptr [ebp + 4], eax
        L_0f0:
        lea esi, [esp + 0x20]
        lea ebx, [ebp + 0x3c]
        mov dword ptr [esp + 0x10], 2
        L_0ff:
        mov eax, dword ptr [esi]
        mov edi, dword ptr [esp + 0xe8]
        push eax
        mov ecx, edi
        call scene_flare_slot_00460c60
        push eax
        mov ecx, edi
        call scene_flare_child_00460c70
        push 0x10
        mov edi, eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_134
        push edi
        push 0x10
        mov ecx, eax
        call sky_block_construct_0045e640
        jmp L_136
        L_134:
        xor eax, eax
        L_136:
        mov dword ptr [ebx], eax
        mov eax, dword ptr [esp + 0x10]
        add esi, 4
        add ebx, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_0ff
        lea edi, [esp + 0x18]
        lea ebx, [ebp + 0x44]
        mov dword ptr [esp + 0x10], 2
        L_158:
        mov esi, dword ptr [edi]
        push 5
        push offset sky_name_noise_005cefb8
        push esi
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_192
        push 0x14
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_18c
        push esi
        push 0
        push 0x10
        mov ecx, eax
        call sky_noise_source_ctor_0045e680
        mov dword ptr [ebx], eax
        jmp L_1a8
        L_18c:
        xor eax, eax
        mov dword ptr [ebx], eax
        jmp L_1a8
        L_192:
        push 4
        push offset sky_name_none_005cefb0
        push esi
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_1a8
        mov dword ptr [ebx], eax
        L_1a8:
        mov eax, dword ptr [esp + 0x10]
        add edi, 4
        add ebx, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_158
        push 0x24
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_1e2
        mov ecx, dword ptr [ebp + 0x48]
        mov edx, dword ptr [ebp + 0x44]
        push 0x10
        push ecx
        mov ecx, dword ptr [ebp + 0x40]
        push edx
        mov edx, dword ptr [ebp + 0x3c]
        push ecx
        push edx
        mov ecx, eax
        call sky_block_ctor_0045dd90
        jmp L_1e4
        L_1e2:
        xor eax, eax
        L_1e4:
        mov dword ptr [ebp + 0x30], eax
        mov al, byte ptr [ebp + 0x58]
        test al, al
        push 0x28
        je L_255
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_2ac
        mov ecx, dword ptr [ebp + 0x28]
        push 0x3f800000
        mov edx, dword ptr [ecx + 0x104]
        mov ecx, dword ptr [edx + 0xb3c]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [edx + 0xb48]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [edx + 0xb44]
        mov edx, dword ptr [edx + 0xb40]
        mov dword ptr [esp + 0x1c], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x24], edx
        mov edx, dword ptr [esp + 0x18]
        push ecx
        mov ecx, dword ptr [esp + 0x20]
        push edx
        mov edx, dword ptr [esp + 0x2c]
        push ecx
        push edx
        push 0xf
        mov ecx, eax
        call sky_map_ctor_00460ec0
        jmp L_2ae
        L_255:
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_2ac
        mov ecx, dword ptr [ebp + 0x28]
        mov edx, dword ptr [ecx + 0x104]
        mov ecx, dword ptr [edx + 0x3c]
        mov dword ptr [esp + 0x20], ecx
        mov ecx, dword ptr [edx + 0x48]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [edx + 0x44]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [edx + 0x40]
        mov edx, dword ptr [edx + 0xce4]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [esp + 0x20]
        push edx
        mov edx, dword ptr [esp + 0x1c]
        push ecx
        mov ecx, dword ptr [esp + 0x1c]
        push edx
        mov edx, dword ptr [esp + 0x1c]
        push ecx
        push edx
        push 0xf
        mov ecx, eax
        call sky_map_ctor_00460ec0
        jmp L_2ae
        L_2ac:
        xor eax, eax
        L_2ae:
        push 0x10
        mov dword ptr [ebp + 0x2c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_2ce
        push 4
        push 5
        push 0xf
        mov ecx, eax
        call sky_grid_index_ctor_00460d70
        jmp L_2d0
        L_2ce:
        xor eax, eax
        L_2d0:
        mov dword ptr [ebp + 0x38], eax
        lea edi, [esp + 0x6c]
        xor esi, esi
        L_2d9:
        mov eax, dword ptr [esp + esi + 0x40]
        push eax
        call sky_text_to_double_005a21b8
        mov ecx, dword ptr [esp + esi + 0x54]
        fstp dword ptr [edi - 4]
        push ecx
        call sky_text_to_double_005a21b8
        mov edx, dword ptr [esp + esi + 0x30]
        fstp dword ptr [edi]
        push edx
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + esi + 0x6c]
        fstp dword ptr [edi + 4]
        push eax
        call sky_text_to_double_005a21b8
        mov ecx, dword ptr [esp + esi + 0x40]
        fstp dword ptr [edi + 8]
        push ecx
        call sky_text_to_double_005a21b8
        mov edx, dword ptr [esp + esi + 0x4c]
        fstp dword ptr [edi + 0xc]
        push edx
        call sky_text_to_double_005a21b8
        mov eax, dword ptr [esp + esi + 0x60]
        fstp dword ptr [edi + 0x10]
        push eax
        call sky_text_to_double_005a21b8
        fstp dword ptr [edi + 0x14]
        add esi, 4
        add esp, 0x1c
        add edi, 0x3c
        cmp esi, 8
        jl L_2d9
        push 0x170
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_366
        lea ecx, [esp + 0x68]
        push ecx
        push 1
        push 5
        push 0xf
        mov ecx, eax
        call sky_vertex_ctor_0045e8e0
        jmp L_368
        L_366:
        xor eax, eax
        L_368:
        push 0x18
        mov dword ptr [ebp + 0x34], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_382
        mov ecx, eax
        call scene_blur_stage_acquire_005379f0
        jmp L_384
        L_382:
        xor eax, eax
        L_384:
        push 0x28
        mov dword ptr [ebp + 0x54], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_3b9
        mov edx, dword ptr [ebp + 0x34]
        push 0x64
        push 0x100
        mov ecx, dword ptr [edx + 0x18]
        mov edx, dword ptr [ebp + 0x2c]
        push ecx
        mov ecx, eax
        mov edx, dword ptr [edx + 4]
        push edx
        push 1
        push 4
        push 0x16
        call sky_row_construct_00468310
        jmp L_3bb
        L_3b9:
        xor eax, eax
        L_3bb:
        mov esi, dword ptr [esp + 0x58]
        push 4
        push offset sky_name_flat_005cefa8
        push esi
        mov dword ptr [ebp + 0x4c], eax
        mov bl, 1
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_3f0
        mov eax, dword ptr [esp + 0xe8]
        push 0
        mov ecx, dword ptr [eax]
        mov dword ptr [ebp + 0x50], ecx
        mov ecx, dword ptr [ebp + 0x54]
        call scene_blur_state_commit_00537a40
        jmp L_41a
        L_3f0:
        push esi
        mov esi, dword ptr [esp + 0xec]
        mov ecx, esi
        call scene_flare_slot_00460c60
        mov edi, eax
        mov ecx, esi
        push edi
        call sky_grid_slot_00460d40
        test al, al
        jne L_40f
        xor bl, bl
        L_40f:
        push edi
        mov ecx, esi
        call scene_flare_resolve_00460c80
        mov dword ptr [ebp + 0x50], eax
        L_41a:
        mov eax, dword ptr [ebp + 0x34]
        mov ecx, dword ptr [ebp + 0x30]
        push 0
        push 0x64
        mov edx, dword ptr [eax + 0x18]
        mov eax, dword ptr [eax + 4]
        push edx
        mov edx, dword ptr [ecx + 0x14]
        mov ecx, dword ptr [ebp + 0x38]
        push edx
        push 0x64
        mov edx, dword ptr [ecx + 4]
        mov ecx, dword ptr [ebp + 0x54]
        push edx
        mov edx, dword ptr [ebp + 0x50]
        push eax
        push ecx
        mov ecx, dword ptr [ebp + 0x4c]
        push edx
        push 0
        call sky_row_setup_00468630
        mov ecx, dword ptr [ebp + 0x30]
        call sky_block_opacity_0045e110
        test al, al
        je L_465
        test bl, bl
        je L_465
        mov ecx, dword ptr [ebp + 0x54]
        push 0
        call scene_blur_state_commit_00537a40
        L_465:
        pop edi
        mov eax, ebp
        pop esi
        pop ebp
        pop ebx
        add esp, 0xd0
        ret 0x10
    }
}

} // namespace porsche
