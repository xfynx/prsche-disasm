// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042a790_1727.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042a790(void*,void*) {
    __asm {
        sub esp, 0x3c
        push ebx
        push ebp
        push esi
        mov ebx, ecx
        push edi
        mov dword ptr [esp + 0x20], ebx
        call sink_00420bc0
        xor esi, esi
        xor ecx, ecx
        push esi
        push esi
        push esi
        push esi
        push esi
        push esi
        push ecx
        push edx
        push eax
        mov ecx, ebx
        call sink_00433f90
        mov eax, dword ptr [startup_object_count_005e8ae8]
        push 0xc
        mov dword ptr [ebx + 0x254], eax
        mov dword ptr [ebx], 0x5b2dbc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, esi
        je L_0042a790_04f
        mov dword ptr [eax], esi
        mov dword ptr [eax + 4], esi
        mov dword ptr [eax + 8], esi
        jmp L_0042a790_051
L_0042a790_04f:
        xor eax, eax
L_0042a790_051:
        push 0xc
        mov dword ptr [ebx + 0x104], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, esi
        je L_0042a790_06f
        mov dword ptr [eax], esi
        mov dword ptr [eax + 4], esi
        mov dword ptr [eax + 8], esi
        jmp L_0042a790_071
L_0042a790_06f:
        xor eax, eax
L_0042a790_071:
        mov dword ptr [ebx + 0x108], eax
        call sink_004208c0
        mov edi, eax
        mov dword ptr [esp + 0x48], edx
        call sink_004208c0
        mov dword ptr [esp + 0x44], eax
        mov esi, edx
        call sink_004205c0
        mov ecx, dword ptr [ebx + 0x254]
        inc ecx
        imul ecx, esi
        lea ebp, [ecx + eax*2]
        call sink_004208c0
        mov dword ptr [esp + 0x44], eax
        mov esi, edx
        call sink_004205c0
        imul esi, dword ptr [ebx + 0x254]
        add eax, esi
        mov ecx, ebx
        push eax
        push ebp
        push edi
        call sink_004340a0
        call sink_004208c0
        mov dword ptr [esp + 0x44], eax
        mov dword ptr [esp + 0x34], eax
        fild dword ptr [esp + 0x44]
        mov dword ptr [esp + 0x38], edx
        fmul qword ptr [data_005b2db0]
        call audio_stream_ftol_005a0f98
        mov dword ptr [esp + 0x34], eax
        call sink_004208c0
        mov dword ptr [esp + 0x44], eax
        mov dword ptr [esp + 0x3c], eax
        fild dword ptr [esp + 0x44]
        mov dword ptr [esp + 0x40], edx
        fmul qword ptr [audio_stream_metric_threshold_005b2da8]
        call audio_stream_ftol_005a0f98
        mov dword ptr [esp + 0x3c], eax
        mov eax, dword ptr [ebx + 0x254]
        test eax, eax
        mov dword ptr [esp + 0x14], 0
        jle L_0042a790_3e8
L_0042a790_120:
        push 0x34
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x18], eax
        test eax, eax
        je L_0042a790_1ba
        call sink_00420bc0
        mov esi, eax
        mov ebp, edx
        call sink_004208c0
        mov dword ptr [esp + 0x2c], eax
        mov edi, edx
        mov dword ptr [esp + 0x2c], esi
        mov ebx, ebp
        call sink_004208e0
        mov dword ptr [esp + 0x44], eax
        mov dword ptr [esp + 0x48], edx
        call sink_004205a0
        mov ebp, eax
        call sink_004205a0
        mov edx, ebp
        mov ebp, eax
        add esi, edx
        mov edx, dword ptr [esp + 0x44]
        add ebp, esi
        add ebp, edx
        call sink_004205c0
        imul edi, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x34]
        add edi, ebx
        add edi, eax
        mov eax, dword ptr [esp + 0x38]
        push 0
        push 0
        push eax
        push ecx
        push edi
        push ebp
        call sink_00420490
        push eax
        call sink_004204d0
        push eax
        call sink_00420600
        mov ecx, dword ptr [esp + 0x38]
        push eax
        call sink_00430ed0
        mov ebx, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x24], eax
        jmp L_0042a790_1c0
L_0042a790_1ba:
        xor eax, eax
        mov dword ptr [esp + 0x24], eax
L_0042a790_1c0:
        mov esi, dword ptr [ebx + 0x104]
        mov ebp, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        cmp ebp, ecx
        je L_0042a790_1e0
        test ebp, ebp
        je L_0042a790_1d7
        mov dword ptr [ebp], eax
L_0042a790_1d7:
        add dword ptr [esi + 4], 4
        jmp L_0042a790_28e
L_0042a790_1e0:
        mov edx, dword ptr [esi]
        mov eax, ebp
        sub eax, edx
        sar eax, 2
        je L_0042a790_1fb
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x1c], eax
        jne L_0042a790_207
        mov dword ptr [esp + 0x18], eax
        jmp L_0042a790_21d
L_0042a790_1fb:
        mov dword ptr [esp + 0x1c], 1
        mov eax, dword ptr [esp + 0x1c]
L_0042a790_207:
        lea edx, [eax*4]
        push 0
        push edx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x18], eax
L_0042a790_21d:
        mov ecx, dword ptr [esp + 0x28]
        mov edx, dword ptr [esp + 0x18]
        mov eax, dword ptr [esi]
        push ecx
        push edx
        push ebp
        push eax
        call copy_dword_range_0046db70
        mov edi, eax
        lea eax, [esp + 0x34]
        push eax
        push edi
        call assign_dword_if_nonnull_0042bcb0
        mov ecx, dword ptr [esp + 0x40]
        mov eax, dword ptr [esi + 4]
        add edi, 4
        push ecx
        push edi
        push eax
        push ebp
        call copy_dword_range_0046db70
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 4]
        mov edi, eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0x28
        mov dword ptr [esp + 0x2c], edx
        mov dword ptr [esp + 0x2c], ecx
        sar eax, 2
        je L_0042a790_27b
        shl eax, 2
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_0042a790_27b:
        mov eax, dword ptr [esp + 0x18]
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esi], eax
        mov dword ptr [esi + 4], edi
        lea edx, [eax + ecx*4]
        mov dword ptr [esi + 8], edx
L_0042a790_28e:
        push 0x34
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x1c], eax
        test eax, eax
        je L_0042a790_305
        call sink_00420bc0
        mov edi, eax
        mov ebp, edx
        call sink_004208c0
        mov ebx, eax
        mov esi, edx
        mov dword ptr [esp + 0x2c], edi
        call sink_004205a0
        add edi, ebx
        sub edi, eax
        sub edi, 8
        call sink_004205c0
        imul esi, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x3c]
        add esi, ebp
        add esi, eax
        mov eax, dword ptr [esp + 0x40]
        push 0
        push 1
        push eax
        push ecx
        push esi
        push edi
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        mov ecx, dword ptr [esp + 0x3c]
        push eax
        call sink_00430ed0
        mov ebx, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x28], eax
        jmp L_0042a790_30b
L_0042a790_305:
        xor eax, eax
        mov dword ptr [esp + 0x28], eax
L_0042a790_30b:
        mov esi, dword ptr [ebx + 0x108]
        mov ebp, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        cmp ebp, ecx
        je L_0042a790_32b
        test ebp, ebp
        je L_0042a790_322
        mov dword ptr [ebp], eax
L_0042a790_322:
        add dword ptr [esi + 4], 4
        jmp L_0042a790_3d1
L_0042a790_32b:
        mov edx, dword ptr [esi]
        mov eax, ebp
        sub eax, edx
        sar eax, 2
        je L_0042a790_344
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x1c], eax
        jne L_0042a790_350
        xor ebx, ebx
        jmp L_0042a790_364
L_0042a790_344:
        mov dword ptr [esp + 0x1c], 1
        mov eax, dword ptr [esp + 0x1c]
L_0042a790_350:
        lea edx, [eax*4]
        push 0
        push edx
        call application_context_member_storage_004211d0
        add esp, 8
        mov ebx, eax
L_0042a790_364:
        mov ecx, dword ptr [esp + 0x2c]
        mov eax, dword ptr [esi]
        push ecx
        push ebx
        push ebp
        push eax
        call copy_dword_range_0046db70
        lea edx, [esp + 0x38]
        mov edi, eax
        push edx
        push edi
        call assign_dword_if_nonnull_0042bcb0
        mov ecx, dword ptr [esp + 0x44]
        mov eax, dword ptr [esi + 4]
        add edi, 4
        push ecx
        push edi
        push eax
        push ebp
        call copy_dword_range_0046db70
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 4]
        mov edi, eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0x28
        mov dword ptr [esp + 0x2c], edx
        mov dword ptr [esp + 0x2c], ecx
        sar eax, 2
        je L_0042a790_3be
        shl eax, 2
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_0042a790_3be:
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 4], edi
        lea edx, [ebx + ecx*4]
        mov ebx, dword ptr [esp + 0x20]
        mov dword ptr [esi + 8], edx
L_0042a790_3d1:
        mov eax, dword ptr [esp + 0x14]
        mov ecx, dword ptr [ebx + 0x254]
        inc eax
        cmp eax, ecx
        mov dword ptr [esp + 0x14], eax
        jl L_0042a790_120
L_0042a790_3e8:
        call sink_004208c0
        push 0x34
        mov ebp, eax
        mov dword ptr [esp + 0x44], edx
        xor esi, esi
        xor edi, edi
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x28], eax
        test eax, eax
        je L_0042a790_430
        mov eax, dword ptr [esp + 0x40]
        push edi
        push edi
        push eax
        push ebp
        push edi
        push esi
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x48]
        push eax
        call sink_00430ed0
        jmp L_0042a790_432
L_0042a790_430:
        xor eax, eax
L_0042a790_432:
        push 0x34
        mov dword ptr [ebx + 0x10c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x28], eax
        test eax, eax
        je L_0042a790_473
        mov ecx, dword ptr [esp + 0x40]
        push 0
        push 1
        push ecx
        push ebp
        push edi
        push esi
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420600
        mov ecx, dword ptr [esp + 0x48]
        push eax
        call sink_00430ed0
        jmp L_0042a790_475
L_0042a790_473:
        xor eax, eax
L_0042a790_475:
        push 0x34
        mov dword ptr [ebx + 0x118], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x28], eax
        test eax, eax
        je L_0042a790_4b6
        mov edx, dword ptr [esp + 0x40]
        push 0
        push 0
        push edx
        push ebp
        push edi
        push esi
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x48]
        push eax
        call sink_00430ed0
        jmp L_0042a790_4b8
L_0042a790_4b6:
        xor eax, eax
L_0042a790_4b8:
        push 0x34
        mov dword ptr [ebx + 0x110], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x28], eax
        test eax, eax
        je L_0042a790_4f9
        mov eax, dword ptr [esp + 0x40]
        push 0
        push 0
        push eax
        push ebp
        push edi
        push esi
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_00420600
        mov ecx, dword ptr [esp + 0x48]
        push eax
        call sink_00430ed0
        jmp L_0042a790_4fb
L_0042a790_4f9:
        xor eax, eax
L_0042a790_4fb:
        push 0x10c
        mov dword ptr [ebx + 0x114], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_0042a790_53a
        mov ecx, dword ptr [data_005b2d8c]
        mov edx, dword ptr [data_005b2d88]
        push 0
        push 0
        push 1
        push 0
        push ecx
        push edx
        push edi
        push esi
        push 0
        push offset data_005ccdc4
        mov ecx, eax
        call callee_00422df0
        jmp L_0042a790_53c
L_0042a790_53a:
        xor eax, eax
L_0042a790_53c:
        mov dword ptr [ebx + 0x250], eax
        call sink_00420bc0
        push edx
        push eax
        mov ecx, ebx
        call sink_0042b650
        mov eax, dword ptr [startup_object_count_005e8ae8]
        mov dword ptr [esp + 0x14], 0
        test eax, eax
        jle L_0042a790_639
        mov dword ptr [esp + 0x18], offset data_005e8e2c
        lea ebp, [ebx + 0x183]
L_0042a790_573:
        mov eax, dword ptr [esp + 0x18]
        mov byte ptr [esp + 0x13], 0
        mov ecx, dword ptr [eax]
        xor eax, eax
        mov edi, dword ptr [ecx + 0x558]
        or ecx, 0xffffffff
        add edi, 0x17c
        repne scasb
        not ecx
        dec ecx
        mov esi, ecx
        test esi, esi
        jle L_0042a790_606
L_0042a790_59a:
        mov edx, dword ptr [esp + 0x18]
        push esi
        mov eax, dword ptr [edx]
        mov ecx, dword ptr [eax + 0x558]
        add ecx, 0x17c
        push ecx
        push ebp
        call sink_005a1d75
        add esp, 0xc
        lea edx, [esp + 0x2c]
        lea eax, [esp + 0x28]
        mov byte ptr [esi + ebp], 0
        push edx
        push eax
        mov eax, dword ptr [ebx + 0x104]
        lea ecx, [esp + 0x2c]
        push ecx
        lea edx, [esp + 0x2c]
        mov ecx, dword ptr [eax]
        push edx
        push ebp
        mov ecx, dword ptr [ecx]
        call sink_00431400
        fld dword ptr [esp + 0x28]
        fcomp dword ptr [data_005b2da4]
        fnstsw ax
        test ah, 0x41
        je L_0042a790_5f7
        mov byte ptr [esp + 0x13], 1
        jmp L_0042a790_5f8
L_0042a790_5f7:
        dec esi
L_0042a790_5f8:
        test esi, esi
        je L_0042a790_606
        mov al, byte ptr [esp + 0x13]
        test al, al
        je L_0042a790_59a
        jmp L_0042a790_614
L_0042a790_606:
        push offset data_005ccdc0
        push ebp
        call formatter_entry_005a0fbf
        add esp, 8
L_0042a790_614:
        mov eax, dword ptr [esp + 0x14]
        mov esi, dword ptr [esp + 0x18]
        mov ecx, dword ptr [startup_object_count_005e8ae8]
        inc eax
        add esi, 4
        add ebp, 0x19
        cmp eax, ecx
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x18], esi
        jl L_0042a790_573
L_0042a790_639:
        pop edi
        pop esi
        mov eax, ebx
        pop ebp
        pop ebx
        add esp, 0x3c
        ret
    }
}
}
