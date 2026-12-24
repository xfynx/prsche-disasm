// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044a770_1729.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0044a770(void*,void*,void*) {
    __asm {
        sub esp, 0x180
        push ebx
        push ebp
        mov dword ptr [esp + 0x20], ecx
        push esi
        push edi
        lea ecx, [esp + 0x34]
        call sink_0044b0f0
        mov ebx, dword ptr [esp + 0x194]
        mov ecx, ebx
        call sink_0059f870
        mov ecx, dword ptr [ebx + 4]
        mov edi, dword ptr [ebx + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        push -1
        shl edi, 4
        add edi, eax
        push -1
        push 0x524d7468
        mov ecx, ebx
        mov dword ptr [esp + 0x30], edi
        call sink_0059f700
        mov ebp, eax
        cmp ebp, edi
        mov esi, ebp
        je L_0044a770_0b7
L_0044a770_054:
        mov edx, dword ptr [esi + 4]
        mov ecx, dword ptr [esi]
        test dl, 1
        je L_0044a770_06a
        and ecx, 0xffff2020
        or ecx, 0x2020
L_0044a770_06a:
        test byte ptr [ebp + 4], 1
        mov eax, dword ptr [ebp]
        je L_0044a770_07d
        and eax, 0xffff2020
        or eax, 0x2020
L_0044a770_07d:
        cmp ecx, eax
        jne L_0044a770_0b7
        mov eax, dword ptr [esi + 0xc]
        test dl, 2
        je L_0044a770_08b
        add eax, esi
L_0044a770_08b:
        mov dword ptr [esp + 0x50], eax
        lea edx, [esp + 0x50]
        lea eax, [esp + 0x5c]
        push edx
        push eax
        lea ecx, [esp + 0x3c]
        mov dword ptr [esp + 0x5c], esi
        call sink_0044b2a0
        push eax
        lea ecx, [esp + 0x68]
        call tiny_copy_f_00423e90
        add esi, 0x10
        cmp esi, edi
        jne L_0044a770_054
L_0044a770_0b7:
        push -1
        push 0
        push 0x73662020
        mov ecx, ebx
        call sink_0059f700
        mov esi, eax
        mov ecx, ebx
        mov dword ptr [esp + 0x10], esi
        call sink_0059f870
        mov ecx, dword ptr [ebx + 4]
        mov edx, dword ptr [ebx + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp esi, edx
        jne L_0044a770_101
        push -1
        push 0
        push 0x736e2020
        mov ecx, ebx
        call sink_0059f700
        mov esi, eax
        mov dword ptr [esp + 0x10], esi
L_0044a770_101:
        lea eax, [esp + 0x1f]
        lea ecx, [esp + 0x18]
        push eax
        call sink_0044b170
        lea ecx, [esp + 0x1f]
        lea edx, [esp + 0x33]
        push ecx
        push edx
        lea ecx, [esp + 0x48]
        call render_display_tree_ctor_0044b1d0
        mov ebp, esi
        cmp esi, edi
        mov dword ptr [esp + 0x14], ebp
        je L_0044a770_2b2
        jmp L_0044a770_13d
L_0044a770_132:
        mov esi, dword ptr [esp + 0x10]
        mov ebx, dword ptr [esp + 0x194]
L_0044a770_13d:
        mov edi, dword ptr [ebp + 4]
        mov eax, dword ptr [ebp]
        and edi, 1
        mov ecx, eax
        je L_0044a770_156
        and ecx, 0xffff2020
        or ecx, 0x2020
L_0044a770_156:
        test byte ptr [esi + 4], 1
        mov edx, dword ptr [esi]
        je L_0044a770_16a
        and edx, 0xffff2020
        or edx, 0x2020
L_0044a770_16a:
        cmp ecx, edx
        jne L_0044a770_2b2
        test edi, edi
        je L_0044a770_180
        and eax, 0xffff2020
        or eax, 0x2020
L_0044a770_180:
        cmp eax, 0x73662020
        mov al, byte ptr [ebp + 4]
        jne L_0044a770_1a2
        test al, 2
        je L_0044a770_19a
        mov eax, dword ptr [ebp + 0xc]
        mov ebx, ebp
        add ebx, eax
        jmp L_0044a770_236
L_0044a770_19a:
        mov ebx, dword ptr [ebp + 0xc]
        jmp L_0044a770_236
L_0044a770_1a2:
        test al, 2
        je L_0044a770_1af
        mov ecx, dword ptr [ebp + 0xc]
        mov eax, ebp
        add eax, ecx
        jmp L_0044a770_1b2
L_0044a770_1af:
        mov eax, dword ptr [ebp + 0xc]
L_0044a770_1b2:
        cmp byte ptr [eax], 0x5c
        jne L_0044a770_1b8
        inc eax
L_0044a770_1b8:
        push eax
        mov eax, dword ptr [data_0065b2b8]
        push eax
        lea ecx, [esp + 0x98]
        push offset string_005cc588
        push ecx
        call formatter_entry_005a0fbf
        add esp, 0x10
        lea ecx, [esp + 0x6c]
        call scene_mapped_file_init_0059f880
        lea edx, [esp + 0x4c]
        push eax
        push edx
        lea ecx, [esp + 0x20]
        call network_member_end_00529050
        push ecx
        mov ecx, esp
        push eax
        call network_member_copy_0050e140
        lea eax, [esp + 0x6c]
        lea ecx, [esp + 0x20]
        push eax
        call sink_00529450
        lea ecx, [esp + 0x6c]
        call scene_mapped_file_close_0059f8a0
        mov edx, dword ptr [esp + 0x18]
        lea ecx, [esp + 0x90]
        push 0
        push ecx
        mov ecx, dword ptr [edx + 4]
        add ecx, 8
        call scene_mapped_file_open_0059f8f0
        mov eax, dword ptr [esp + 0x18]
        mov eax, dword ptr [eax + 4]
        lea ecx, [eax + 8]
        call scene_mapped_file_data_0059fb90
        mov ebx, eax
L_0044a770_236:
        mov ecx, dword ptr [ebp]
        push ebx
        mov dword ptr [esp + 0x24], ecx
        call scene_shape_table_count_00537f30
        mov edi, eax
        add esp, 4
        xor esi, esi
        test edi, edi
        jbe L_0044a770_298
        lea ebp, [ebx + 0x14]
L_0044a770_251:
        lea edx, [esp + 0x2c]
        push edx
        push esi
        push ebx
        call scene_shape_table_tag_00537f60
        mov eax, dword ptr [esp + 0x38]
        mov ecx, dword ptr [esp + 0x2c]
        mov edx, dword ptr [ebp]
        add esp, 0xc
        mov dword ptr [esp + 0x54], eax
        mov dword ptr [esp + 0x50], ecx
        lea eax, [esp + 0x50]
        lea ecx, [esp + 0x5c]
        push eax
        add edx, ebx
        push ecx
        lea ecx, [esp + 0x48]
        mov dword ptr [esp + 0x60], edx
        call sink_0044b640
        inc esi
        add ebp, 8
        cmp esi, edi
        jb L_0044a770_251
        mov ebp, dword ptr [esp + 0x14]
L_0044a770_298:
        mov eax, dword ptr [esp + 0x24]
        add ebp, 0x10
        cmp ebp, eax
        mov dword ptr [esp + 0x14], ebp
        jne L_0044a770_132
        mov ebx, dword ptr [esp + 0x194]
L_0044a770_2b2:
        mov ecx, ebx
        call sink_0059f870
        mov edx, dword ptr [ebx + 4]
        mov esi, dword ptr [ebx + 8]
        shr edx, 5
        shl edx, 4
        add eax, edx
        push -1
        shl esi, 4
        add esi, eax
        push 0
        push 0x6d742020
        mov ecx, ebx
        mov dword ptr [esp + 0x58], esi
        call sink_0059f700
        xor ebp, ebp
        cmp eax, esi
        je L_0044a770_322
L_0044a770_2e6:
        mov edi, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        and edi, 1
        mov ecx, edx
        je L_0044a770_2fe
        and ecx, 0xffff2020
        or ecx, 0x2020
L_0044a770_2fe:
        cmp ecx, 0x6d742020
        jne L_0044a770_322
        test edi, edi
        je L_0044a770_312
        and edx, 0xffff
        jmp L_0044a770_315
L_0044a770_312:
        or edx, 0xffffffff
L_0044a770_315:
        cmp edx, ebp
        jbe L_0044a770_31b
        mov ebp, edx
L_0044a770_31b:
        add eax, 0x10
        cmp eax, esi
        jne L_0044a770_2e6
L_0044a770_322:
        mov edi, dword ptr [esp + 0x28]
        lea eax, [ebp + 1]
        mov dword ptr [edi + 0x18], eax
        shl eax, 2
        push eax
        call application_allocate_array_0059eff0
        mov ecx, dword ptr [edi + 0x18]
        mov dword ptr [edi], eax
        add esp, 4
        xor eax, eax
        test ecx, ecx
        jbe L_0044a770_355
L_0044a770_343:
        mov ecx, dword ptr [edi]
        inc eax
        mov dword ptr [ecx + eax*4 - 4], 0
        mov ecx, dword ptr [edi + 0x18]
        cmp eax, ecx
        jb L_0044a770_343
L_0044a770_355:
        push -1
        push 0
        push 0x6d742020
        mov ecx, ebx
        call sink_0059f700
        cmp eax, esi
        mov dword ptr [esp + 0x2c], eax
        je L_0044a770_6ac
L_0044a770_371:
        mov edx, dword ptr [eax + 4]
        mov ebx, dword ptr [eax]
        mov esi, edx
        mov ecx, ebx
        and esi, 1
        je L_0044a770_38b
        and ecx, 0xffff2020
        or ecx, 0x2020
L_0044a770_38b:
        cmp ecx, 0x6d742020
        jne L_0044a770_6ac
        mov ecx, dword ptr [eax + 0xc]
        test dl, 2
        je L_0044a770_3a1
        add ecx, eax
L_0044a770_3a1:
        mov eax, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x14], ecx
        test eax, 0xffff
        jbe L_0044a770_3b8
        mov edx, dword ptr [ecx + 0x28]
        mov dword ptr [esp + 0x10], edx
        jmp L_0044a770_3c0
L_0044a770_3b8:
        mov dword ptr [esp + 0x10], 0x4e544558
L_0044a770_3c0:
        test esi, esi
        je L_0044a770_3cc
        and ebx, 0xffff
        jmp L_0044a770_3cf
L_0044a770_3cc:
        or ebx, 0xffffffff
L_0044a770_3cf:
        mov eax, dword ptr [esp + 0x14]
        mov ebp, dword ptr [data_006197f8]
        mov ecx, dword ptr [scene_transfer_state_0061976c]
        lea edi, [eax + 0x10]
        mov eax, dword ptr [eax + 0xc]
        push eax
        push ebp
        push edi
        call sink_0044bb70
        mov esi, eax
        test esi, esi
        jne L_0044a770_43f
        lea ecx, [esp + 0x24]
        lea edx, [esp + 0x64]
        push ecx
        push edx
        lea ecx, [esp + 0x3c]
        mov dword ptr [esp + 0x2c], edi
        call sink_0044b520
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [esp + 0x34]
        cmp eax, ecx
        je L_0044a770_43f
        mov esi, dword ptr [esp + 0x14]
        mov edx, dword ptr [eax + 0x14]
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, dword ptr [scene_transfer_state_0061976c]
        push ebp
        push edx
        call sink_0044bbe0
        mov eax, dword ptr [esi + 0xc]
        mov ecx, dword ptr [scene_transfer_state_0061976c]
        push eax
        push ebp
        push edi
        call sink_0044bb70
        mov esi, eax
L_0044a770_43f:
        xor edi, edi
        push edi
        push 0x1c
        call application_context_member_storage_004211d0
        add esp, 8
        cmp eax, edi
        je L_0044a770_466
        mov dword ptr [eax], edi
        mov dword ptr [eax + 4], edi
        mov dword ptr [eax + 8], edi
        mov dword ptr [eax + 0xc], edi
        mov dword ptr [eax + 0x10], edi
        mov dword ptr [eax + 0x14], edi
        mov dword ptr [eax + 0x18], edi
        jmp L_0044a770_468
L_0044a770_466:
        xor eax, eax
L_0044a770_468:
        mov ecx, dword ptr [esp + 0x28]
        mov edx, dword ptr [ecx]
        mov dword ptr [edx + ebx*4], eax
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x14]
        mov ebp, dword ptr [eax + ebx*4]
        mov dword ptr [ebp + 4], ebx
        mov dword ptr [ebp], ecx
        mov dword ptr [ebp + 0x18], edx
        mov dword ptr [ebp + 0x14], esi
        mov esi, dword ptr [esi + 0x1c]
        mov eax, esi
        shl eax, 4
        push eax
        call application_allocate_array_0059eff0
        mov ebx, eax
        add esp, 4
        cmp ebx, edi
        je L_0044a770_4ba
        dec esi
        mov edi, ebx
        test esi, esi
        jl L_0044a770_4b6
        inc esi
L_0044a770_4a9:
        mov ecx, edi
        call sink_0044af60
        add edi, 0x10
        dec esi
        jne L_0044a770_4a9
L_0044a770_4b6:
        xor edi, edi
        jmp L_0044a770_4bc
L_0044a770_4ba:
        xor ebx, ebx
L_0044a770_4bc:
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [ebp + 0x10], ebx
        mov dword ptr [esp + 0x20], edi
        test dword ptr [ecx + 8], 0xffff
        jbe L_0044a770_5cb
        mov edx, ecx
        lea ebx, [edx + 0x28]
L_0044a770_4d9:
        mov eax, dword ptr [ebx]
        mov ecx, dword ptr [ebx - 4]
        mov edx, dword ptr [esp + 0x28]
        push eax
        push ecx
        lea ecx, [edx + 0xc]
        call startup_context_table_lookup_0044d320
        mov esi, eax
        test esi, esi
        mov dword ptr [esp + 0x10], esi
        je L_0044a770_509
        mov ecx, 7
        lea edi, [ebx + 8]
        lea esi, [eax + 0x38]
        xor edx, edx
        repe cmpsd
        mov esi, eax
        je L_0044a770_556
L_0044a770_509:
        mov eax, dword ptr [ebx - 4]
        mov ecx, dword ptr [ebx]
        mov dword ptr [esp + 0x5c], eax
        lea edx, [esp + 0x5c]
        lea eax, [esp + 0x50]
        mov dword ptr [esp + 0x60], ecx
        push edx
        push eax
        lea ecx, [esp + 0x48]
        call startup_context_tree_find_0044b830
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [esp + 0x40]
        cmp eax, ecx
        je L_0044a770_556
        mov edx, dword ptr [ebx]
        mov eax, dword ptr [eax + 0x18]
        push 0
        push 1
        lea ecx, [ebx + 8]
        push 1
        push ecx
        mov ecx, dword ptr [ebx - 4]
        push edx
        mov edx, dword ptr [esp + 0x3c]
        push ecx
        push eax
        lea ecx, [edx + 0xc]
        call scene_stage_entry_register_0044d380
        mov esi, eax
L_0044a770_556:
        push ecx
        mov ecx, dword ptr [ebx - 8]
        mov eax, esp
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [ebp + 0x14]
        call callee_0044a220
        cmp eax, -1
        je L_0044a770_5aa
        mov edx, dword ptr [ebx - 8]
        push ecx
        mov ecx, esp
        push eax
        push 0x54
        push esi
        mov dword ptr [ecx], edx
        lea ecx, [esp + 0x90]
        call sink_0044a5c0
        mov edx, dword ptr [ebp + 8]
        mov esi, dword ptr [ebp + 0x10]
        mov ecx, edx
        shl ecx, 4
        add ecx, esi
        inc edx
        mov dword ptr [ebp + 8], edx
        mov edx, dword ptr [eax]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [eax + 8]
        mov dword ptr [ecx + 8], edx
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [ecx + 0xc], eax
L_0044a770_5aa:
        mov ecx, dword ptr [esp + 0x14]
        mov eax, dword ptr [esp + 0x20]
        inc eax
        add ebx, 0x2c
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x20], eax
        and edx, 0xffff
        cmp eax, edx
        jb L_0044a770_4d9
L_0044a770_5cb:
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x20], 0
        mov eax, dword ptr [eax + 8]
        mov esi, eax
        shr esi, 0x10
        je L_0044a770_695
        mov dword ptr [esp + 0x10], 0x20
L_0044a770_5ed:
        and eax, 0xffff
        mov edx, dword ptr [esp + 0x10]
        mov ebx, dword ptr [esp + 0x14]
        add esi, 2
        lea ecx, [eax + eax*4]
        shl esi, 4
        lea eax, [eax + ecx*2]
        push ecx
        shl eax, 2
        lea edi, [edx + eax]
        mov edx, dword ptr [edi + ebx + 4]
        add edi, ebx
        add esi, edx
        add esi, eax
        mov eax, dword ptr [edi + 8]
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 0x28], eax
        mov eax, esp
        add esi, ebx
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [ebp + 0x14]
        call callee_0044a220
        cmp eax, -1
        je L_0044a770_671
        mov edx, dword ptr [edi]
        push ecx
        mov ecx, esp
        push eax
        mov eax, dword ptr [esp + 0x2c]
        mov dword ptr [ecx], edx
        push eax
        push esi
        lea ecx, [esp + 0x7c]
        call sink_0044a5c0
        mov edx, dword ptr [ebp + 8]
        mov esi, dword ptr [ebp + 0x10]
        mov ecx, edx
        shl ecx, 4
        add ecx, esi
        inc edx
        mov dword ptr [ebp + 8], edx
        mov edx, dword ptr [eax]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [eax + 8]
        mov dword ptr [ecx + 8], edx
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [ecx + 0xc], eax
L_0044a770_671:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x20]
        add eax, 0x10
        inc ecx
        mov dword ptr [esp + 0x10], eax
        mov eax, dword ptr [ebx + 8]
        mov esi, eax
        mov dword ptr [esp + 0x20], ecx
        shr esi, 0x10
        cmp ecx, esi
        jb L_0044a770_5ed
L_0044a770_695:
        mov eax, dword ptr [esp + 0x2c]
        mov ecx, dword ptr [esp + 0x4c]
        add eax, 0x10
        cmp eax, ecx
        mov dword ptr [esp + 0x2c], eax
        jne L_0044a770_371
L_0044a770_6ac:
        mov eax, dword ptr [esp + 0x44]
        xor ebx, ebx
        cmp eax, ebx
        je L_0044a770_6fc
        mov eax, dword ptr [esp + 0x40]
        mov esi, dword ptr [eax + 4]
        cmp esi, ebx
        je L_0044a770_6e7
L_0044a770_6c1:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        lea ecx, [esp + 0x44]
        call sink_0044b5f0
        mov edi, dword ptr [esi + 8]
        push ebx
        push 0x1c
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        cmp edi, ebx
        mov esi, edi
        jne L_0044a770_6c1
        mov eax, dword ptr [esp + 0x40]
L_0044a770_6e7:
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [esp + 0x40]
        mov dword ptr [edx + 4], ebx
        mov eax, dword ptr [esp + 0x40]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [esp + 0x44], ebx
L_0044a770_6fc:
        mov eax, dword ptr [esp + 0x40]
        push ebx
        push 0x1c
        push eax
        call application_context_clear_004237d0
        mov eax, dword ptr [esp + 0x24]
        add esp, 0xc
        mov esi, dword ptr [eax]
        cmp esi, eax
        je L_0044a770_737
L_0044a770_716:
        mov edi, esi
        mov esi, dword ptr [esi]
        push ebx
        lea ecx, [edi + 8]
        call sink_0044b8c0
        push ebx
        push 0x1c
        push edi
        call application_context_clear_004237d0
        mov eax, dword ptr [esp + 0x24]
        add esp, 0xc
        cmp esi, eax
        jne L_0044a770_716
L_0044a770_737:
        mov dword ptr [eax], eax
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], eax
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edi, dword ptr [esp + 0x18]
        mov edx, dword ptr [ecx + 0x28]
        lea esi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x18]
        mov dword ptr [edi + 4], eax
        mov dword ptr [esi + 0x18], edi
        mov ecx, dword ptr [esi]
        push ecx
        call heap_leave_005322c0
        mov eax, dword ptr [esp + 0x40]
        add esp, 8
        cmp eax, ebx
        je L_0044a770_7b7
        mov eax, dword ptr [esp + 0x34]
        mov esi, dword ptr [eax + 4]
        cmp esi, ebx
        je L_0044a770_7a2
L_0044a770_77d:
        mov edx, dword ptr [esi + 0xc]
        lea ecx, [esp + 0x34]
        push edx
        call sink_0044b250
        mov edi, dword ptr [esi + 8]
        push 0x18
        push esi
        call application_context_member_destroy_block_00441200
        add esp, 8
        cmp edi, ebx
        mov esi, edi
        jne L_0044a770_77d
        mov eax, dword ptr [esp + 0x34]
L_0044a770_7a2:
        mov dword ptr [eax + 8], eax
        mov eax, dword ptr [esp + 0x34]
        mov dword ptr [eax + 4], ebx
        mov eax, dword ptr [esp + 0x34]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [esp + 0x38], ebx
L_0044a770_7b7:
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edi, dword ptr [esp + 0x34]
        mov edx, dword ptr [ecx + 0x28]
        lea esi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x14]
        mov dword ptr [edi + 4], eax
        mov dword ptr [esi + 0x14], edi
        mov ecx, dword ptr [esi]
        push ecx
        call heap_leave_005322c0
        add esp, 8
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x180
        ret 4
    }
}
}
