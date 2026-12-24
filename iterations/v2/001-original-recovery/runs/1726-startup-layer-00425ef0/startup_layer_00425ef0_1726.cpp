// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00425ef0_1726.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00425ef0(void*,void*) {
    __asm {
        sub esp, 0x14
        push ebx
        push ebp
        push esi
        lea eax, [esp + 0x18]
        push edi
        push eax
        call sink_00435410
        mov ebp, eax
        add esp, 4
        test ebp, ebp
        mov dword ptr [esp + 0x10], ebp
        jne L_00425ef0_036
        push 6
        call callee_005372a0
        mov ecx, dword ptr [eax + 4]
        add esp, 4
        mov dword ptr [esp + 0x1c], ecx
        mov edx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x20], edx
L_00425ef0_036:
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        xor ebx, ebx
        mov esi, dword ptr [ecx + 4]
        mov edi, dword ptr [ecx]
        sub esi, edi
        xor edi, edi
        sar esi, 3
        test esi, esi
        jle L_00425ef0_078
L_00425ef0_04e:
        mov eax, dword ptr [ecx]
        mov dl, byte ptr [eax + edi*8 + 4]
        lea eax, [eax + edi*8]
        test dl, dl
        je L_00425ef0_073
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x20]
        push ebp
        push eax
        mov eax, dword ptr [esp + 0x24]
        mov edx, dword ptr [ecx]
        push eax
        call dword ptr [edx + 0x24]
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
L_00425ef0_073:
        inc edi
        cmp edi, esi
        jl L_00425ef0_04e
L_00425ef0_078:
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov edi, 0xfffffff8
        test ecx, ecx
        mov ebp, 8
        je L_00425ef0_573
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [ecx + 4]
        sub ecx, eax
        sar ecx, 3
        je L_00425ef0_573
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x10]
        push eax
        mov eax, dword ptr [esp + 0x24]
        mov edx, dword ptr [ecx]
        push eax
        mov eax, dword ptr [esp + 0x24]
        push eax
        call dword ptr [edx + 0x24]
        mov ebx, eax
        lea eax, [ebx - 1]
        cmp eax, 0x1c
        ja L_00425ef0_573
        xor ecx, ecx
        mov cl, byte ptr [eax + data_00426718]
        jmp dword ptr [ecx*4 + jump_table_004266dc]
        push 1
        call sink_00425e20
        add esp, 4
        jmp L_00425ef0_573
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [ecx + 4]
        sub esi, eax
        sar esi, 3
        test esi, esi
        jle L_00425ef0_573
        mov ecx, dword ptr [eax]
        push 2
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        cmp esi, 1
        jl L_00425ef0_573
L_00425ef0_10c:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax + 4]
        add ecx, edi
        dec esi
        mov dword ptr [eax + 4], ecx
        jne L_00425ef0_10c
        jmp L_00425ef0_573
        mov eax, dword ptr [data_006573e8]
        cmp eax, 4
        je L_00425ef0_275
        cmp eax, 0xa
        je L_00425ef0_275
        cmp eax, 2
        je L_00425ef0_275
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [ecx + 4]
        sub esi, eax
        sar esi, 3
        test esi, esi
        jle L_00425ef0_173
        mov ecx, dword ptr [eax]
        push 0
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        cmp esi, 1
        jl L_00425ef0_173
L_00425ef0_163:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax + 4]
        add ecx, edi
        dec esi
        mov dword ptr [eax + 4], ecx
        jne L_00425ef0_163
L_00425ef0_173:
        push 0
        call callee_00426a80
        push 6
        mov byte ptr [data_0060ca78], 1
        mov dword ptr [data_0060ca88], 0
        call callee_005372a0
        mov ecx, dword ptr [eax + 4]
        mov eax, dword ptr [eax + 8]
        add esp, 8
        mov dword ptr [data_0060ca80], ecx
        mov dword ptr [data_0060ca84], eax
        jmp L_00425ef0_573
        mov ecx, dword ptr [sim_obj_0060ca44]
        push 2
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        mov edx, dword ptr [sim_obj_0060ca48]
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x14], edx
        mov byte ptr [esp + 0x18], 0
        mov byte ptr [esp + 0x19], 0
        mov byte ptr [esp + 0x1a], 0
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [ecx + 8]
        cmp eax, esi
        je L_00425ef0_1f6
        test eax, eax
        je L_00425ef0_1ee
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], edx
L_00425ef0_1ee:
        add dword ptr [ecx + 4], ebp
        jmp L_00425ef0_573
L_00425ef0_1f6:
        lea edx, [esp + 0x14]
        push edx
        push eax
        call callee_00481cf0
        jmp L_00425ef0_573
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        push 2
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        mov edx, dword ptr [sim_obj_0060c9ac]
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x14], edx
        mov byte ptr [esp + 0x18], 0
        mov byte ptr [esp + 0x19], 0
        mov byte ptr [esp + 0x1a], 0
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [ecx + 8]
        cmp eax, esi
        je L_00425ef0_251
        test eax, eax
        je L_00425ef0_24c
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], edx
L_00425ef0_24c:
        add dword ptr [ecx + 4], ebp
        jmp L_00425ef0_25c
L_00425ef0_251:
        lea edx, [esp + 0x14]
        push edx
        push eax
        call callee_00481cf0
L_00425ef0_25c:
        mov ecx, dword ptr [sim_obj_0060c9ac]
        push -1
        push 0x46fb
        call tiny_store_two_004376b0
        mov byte ptr [data_0060ca9c], 1
L_00425ef0_275:
        xor ebx, ebx
        jmp L_00425ef0_573
        mov al, byte ptr [data_0060ca9c]
        test al, al
        je L_00425ef0_2cf
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov byte ptr [data_0060ca9c], 0
        mov byte ptr [data_00657e34], 1
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [ecx + 4]
        sub esi, eax
        sar esi, 3
        test esi, esi
        jle L_00425ef0_2c5
        mov ecx, dword ptr [eax]
        push 0
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        cmp esi, 1
        jl L_00425ef0_2c5
L_00425ef0_2b5:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax + 4]
        add ecx, edi
        dec esi
        mov dword ptr [eax + 4], ecx
        jne L_00425ef0_2b5
L_00425ef0_2c5:
        mov ebx, 4
        jmp L_00425ef0_573
L_00425ef0_2cf:
        mov al, byte ptr [data_0060ca9d]
        test al, al
        je L_00425ef0_573
        mov ecx, dword ptr [sim_obj_0060c9b0]
        push 1
        mov byte ptr [data_0060ca9d], 0
        mov ebx, ebp
        call sink_0042e480
        mov ecx, dword ptr [sim_obj_0060ca58]
        call sink_0042e030
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        push 2
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        jmp L_00425ef0_573
        mov al, byte ptr [data_0060ca9c]
        test al, al
        je L_00425ef0_382
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov byte ptr [data_0060ca9c], 0
        push 2
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        mov edx, dword ptr [sim_obj_0060ca48]
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x14], edx
        mov byte ptr [esp + 0x18], 0
        mov byte ptr [esp + 0x19], 0
        mov byte ptr [esp + 0x1a], 0
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [ecx + 8]
        cmp eax, esi
        je L_00425ef0_372
        test eax, eax
        je L_00425ef0_36a
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], edx
L_00425ef0_36a:
        add dword ptr [ecx + 4], ebp
        jmp L_00425ef0_573
L_00425ef0_372:
        lea edx, [esp + 0x14]
        push edx
        push eax
        call callee_00481cf0
        jmp L_00425ef0_573
L_00425ef0_382:
        mov al, byte ptr [data_0060ca9d]
        test al, al
        je L_00425ef0_573
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        push 2
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        mov edx, dword ptr [sim_obj_0060c9b0]
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x14], edx
        mov byte ptr [esp + 0x18], 0
        mov byte ptr [esp + 0x19], 0
        mov byte ptr [esp + 0x1a], 0
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [ecx + 8]
        cmp eax, esi
        je L_00425ef0_3dd
        test eax, eax
        je L_00425ef0_3d5
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], edx
L_00425ef0_3d5:
        add dword ptr [ecx + 4], ebp
        jmp L_00425ef0_573
L_00425ef0_3dd:
        lea edx, [esp + 0x14]
        push edx
        push eax
        call callee_00481cf0
        jmp L_00425ef0_573
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [ecx + 4]
        sub esi, eax
        sar esi, 3
        test esi, esi
        jle L_00425ef0_41f
        mov ecx, dword ptr [eax]
        push 0
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        cmp esi, 1
        jl L_00425ef0_41f
L_00425ef0_40f:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax + 4]
        add ecx, edi
        dec esi
        mov dword ptr [eax + 4], ecx
        jne L_00425ef0_40f
L_00425ef0_41f:
        mov byte ptr [data_00657e34], 1
        jmp L_00425ef0_573
        mov ecx, dword ptr [sim_obj_0060ca48]
        push 2
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        mov edx, dword ptr [sim_obj_0060ca44]
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x14], edx
        mov byte ptr [esp + 0x18], 0
        mov byte ptr [esp + 0x19], 0
        mov byte ptr [esp + 0x1a], 0
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [ecx + 8]
        cmp eax, esi
        je L_00425ef0_476
        test eax, eax
        je L_00425ef0_46e
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], edx
L_00425ef0_46e:
        add dword ptr [ecx + 4], ebp
        jmp L_00425ef0_573
L_00425ef0_476:
        lea edx, [esp + 0x14]
        push edx
        push eax
        call callee_00481cf0
        jmp L_00425ef0_573
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [ecx + 4]
        sub esi, eax
        sar esi, 3
        test esi, esi
        jle L_00425ef0_4b8
        mov ecx, dword ptr [eax]
        push 0
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        cmp esi, 1
        jl L_00425ef0_4b8
L_00425ef0_4a8:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax + 4]
        add ecx, edi
        dec esi
        mov dword ptr [eax + 4], ecx
        jne L_00425ef0_4a8
L_00425ef0_4b8:
        mov byte ptr [data_0060ca10], 1
        mov byte ptr [data_00657e34], 1
        jmp L_00425ef0_573
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        push 2
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        jmp L_00425ef0_566
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        push 2
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        mov edx, dword ptr [sim_obj_0060c9ac]
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x14], edx
        mov byte ptr [esp + 0x18], 0
        mov byte ptr [esp + 0x19], 0
        mov byte ptr [esp + 0x1a], 0
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [ecx + 8]
        cmp eax, esi
        je L_00425ef0_52d
        test eax, eax
        je L_00425ef0_528
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], edx
L_00425ef0_528:
        add dword ptr [ecx + 4], ebp
        jmp L_00425ef0_538
L_00425ef0_52d:
        lea edx, [esp + 0x14]
        push edx
        push eax
        call callee_00481cf0
L_00425ef0_538:
        mov ecx, dword ptr [sim_obj_0060c9ac]
        push 0x46dc
        push 0x46db
        call tiny_store_two_004376b0
        mov byte ptr [data_0060ca9d], 1
        jmp L_00425ef0_573
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        push 2
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_00425ef0_566:
        mov ecx, dword ptr [sim_obj_0060ca58]
        mov ebx, ebp
        call sink_0042e030
L_00425ef0_573:
        cmp dword ptr [data_00657424], 2
        je L_00425ef0_5bd
        cmp dword ptr [data_006573e8], 3
        jne L_00425ef0_7e0
        mov eax, dword ptr [startup_network_00628c70]
        test eax, eax
        je L_00425ef0_7e0
        mov ecx, dword ptr [eax + 8]
        test ecx, ecx
        je L_00425ef0_7e0
        mov cl, byte ptr [eax + 0xbf]
        test cl, cl
        jne L_00425ef0_7e0
        mov cl, byte ptr [eax + 0xbd]
        test cl, cl
        je L_00425ef0_7e0
L_00425ef0_5bd:
        test ebx, ebx
        jne L_00425ef0_7e0
        mov edx, dword ptr [esp + 0x10]
        mov ecx, dword ptr [sim_obj_0060ca58]
        push edx
        mov edx, dword ptr [esp + 0x24]
        mov eax, dword ptr [ecx]
        push edx
        mov edx, dword ptr [esp + 0x24]
        push edx
        call dword ptr [eax + 0x24]
        mov ebx, eax
        sub eax, 7
        mov dword ptr [esp + 0x10], ebx
        je L_00425ef0_7cd
        sub eax, 7
        je L_00425ef0_75b
        dec eax
        jne L_00425ef0_7e0
        mov esi, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [esi]
        mov edi, dword ptr [esi + 4]
        sub edi, eax
        sar edi, 3
        test edi, edi
        jle L_00425ef0_63b
        mov ecx, dword ptr [eax]
        push 0
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        cmp edi, 1
        jl L_00425ef0_635
        mov ecx, 0xfffffff8
L_00425ef0_625:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov edx, dword ptr [eax + 4]
        add edx, ecx
        dec edi
        mov dword ptr [eax + 4], edx
        jne L_00425ef0_625
L_00425ef0_635:
        mov esi, dword ptr [frame_compact_vector_0060c9c4]
L_00425ef0_63b:
        mov edi, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        mov eax, dword ptr [sim_obj_0060c9b0]
        cmp edi, ecx
        mov dword ptr [esp + 0x14], eax
        mov byte ptr [esp + 0x18], 0
        mov byte ptr [esp + 0x19], 0
        mov byte ptr [esp + 0x1a], 0
        je L_00425ef0_672
        test edi, edi
        je L_00425ef0_66a
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [edi], eax
        mov dword ptr [edi + 4], ecx
L_00425ef0_66a:
        add dword ptr [esi + 4], ebp
        jmp L_00425ef0_71b
L_00425ef0_672:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 3
        je L_00425ef0_688
        lea ebx, [eax + eax]
        test ebx, ebx
        jne L_00425ef0_68d
        xor ebp, ebp
        jmp L_00425ef0_6a1
L_00425ef0_688:
        mov ebx, 1
L_00425ef0_68d:
        lea edx, [ebx*8]
        push 0
        push edx
        call application_context_member_storage_004211d0
        add esp, 8
        mov ebp, eax
L_00425ef0_6a1:
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esi]
        push ecx
        push ebp
        push edi
        push eax
        call callee_004282c0
        add esp, 0x10
        test eax, eax
        je L_00425ef0_6c4
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [eax], edx
        mov dword ptr [eax + 4], ecx
L_00425ef0_6c4:
        mov edx, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esi + 4]
        add eax, 8
        push edx
        push eax
        push ecx
        push edi
        call callee_004282c0
        mov ecx, dword ptr [esi]
        mov edi, eax
        mov eax, dword ptr [esi + 4]
        add esp, 0x10
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        mov dword ptr [esp + 0x14], ecx
        sar eax, 3
        je L_00425ef0_706
        lea edx, [eax*8]
        push 0
        push edx
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00425ef0_706:
        lea eax, [ebp + ebx*8]
        mov ebx, dword ptr [esp + 0x10]
        mov dword ptr [esi], ebp
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi + 8], eax
        mov ebp, 8
L_00425ef0_71b:
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        push 1
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        call sink_00435060
        mov ecx, dword ptr [sim_obj_0060ca58]
        call sink_0042e010
        test al, al
        jne L_00425ef0_7e0
        mov ecx, dword ptr [sim_obj_0060ca58]
        mov ebx, ebp
        call sink_0042e020
        pop edi
        pop esi
        mov eax, ebx
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_00425ef0_75b:
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [ecx + 4]
        sub esi, eax
        sar esi, 3
        test esi, esi
        jle L_00425ef0_793
        mov ecx, dword ptr [eax]
        push 0
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        cmp esi, 1
        jl L_00425ef0_78d
L_00425ef0_77d:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax + 4]
        add ecx, edi
        dec esi
        mov dword ptr [eax + 4], ecx
        jne L_00425ef0_77d
L_00425ef0_78d:
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
L_00425ef0_793:
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        sub eax, edx
        test edi, eax
        jne L_00425ef0_7e0
        mov al, byte ptr [data_00657e34]
        test al, al
        jne L_00425ef0_7e0
        mov al, byte ptr [data_0060c9b4]
        test al, al
        jne L_00425ef0_7e0
        mov eax, dword ptr [data_00657400]
        test eax, eax
        jne L_00425ef0_7e0
        push 1
        call sink_00426c90
        add esp, 4
        mov eax, ebx
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_00425ef0_7cd:
        push 0
        push 0
        mov byte ptr [data_0060ca10], 1
        call application_audio_transition_finish_004ae4d0
        add esp, 8
L_00425ef0_7e0:
        pop edi
        pop esi
        mov eax, ebx
        pop ebp
        pop ebx
        add esp, 0x14
        ret
    }
}
}
