// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_403e40_1287.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall session_extension_d_tick_00403e40(void* self, void* unused_edx) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x68
        push ebx
        push esi
        mov esi, ecx
        xor ebx, ebx
        push edi
        mov eax, dword ptr [esi + 4]
        mov dword ptr [eax + 0x534], ebx
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [ecx + 0x530], ebx
        mov ecx, esi
        call startup_403e40_call_00405110
        mov eax, dword ptr [esi + 0xc]
        cmp eax, 9
        ja L_00403e40_1252
        cmp eax, 0
        je L_00403e40_039
        cmp eax, 1
        je L_00403e40_10a
        cmp eax, 2
        je L_00403e40_483
        cmp eax, 3
        je L_00403e40_b36
        cmp eax, 4
        je L_00403e40_604
        cmp eax, 5
        je L_00403e40_1072
        cmp eax, 6
        je L_00403e40_1252
        cmp eax, 7
        je L_00403e40_1252
        cmp eax, 8
        je L_00403e40_1252
        jmp L_00403e40_11de
        L_00403e40_039:
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, ebx
        je L_00403e40_057
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        call startup_403e40_call_00403ba0
L_00403e40_057:
        mov eax, dword ptr [esi + 0x20]
        mov ebx, 1
        cmp eax, ebx
        je L_00403e40_06a
        mov dword ptr [esi + 0x20], 0
L_00403e40_06a:
        mov eax, dword ptr [esi + 4]
        xor edi, edi
        mov dword ptr [esi + 0x58], edi
        mov ecx, dword ptr [eax + 0xecc]
        and ecx, 0xfffffffd
        mov dword ptr [eax + 0xecc], ecx
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [ecx + 0x52c]
        test ah, 4
        je L_00403e40_0d5
        push 0x10
        call session_extension_allocate_0040b530
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_00403e40_0b5
        mov edx, dword ptr [esi + 4]
        mov ecx, edi
        push edx
        call session_extension_helper_ctor_0040b510
        mov dword ptr [edi + 0xc], ebx
        mov dword ptr [edi], offset session_extension_vtable_address_005b252c
        jmp L_00403e40_0b7
L_00403e40_0b5:
        xor edi, edi
L_00403e40_0b7:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_0c4
        mov eax, dword ptr [ecx]
        push ebx
        call dword ptr [eax + 4]
L_00403e40_0c4:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 3
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_0d5:
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_0f0
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040de10
        mov edi, eax
L_00403e40_0f0:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_0fd
        mov edx, dword ptr [ecx]
        push ebx
        call dword ptr [edx + 4]
L_00403e40_0fd:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], ebx
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
        L_00403e40_10a:
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [eax + 0xecc]
        and ecx, 0xfffffffd
        mov dword ptr [eax + 0xecc], ecx
        mov eax, dword ptr [esi + 0x20]
        cmp eax, 4
        mov dword ptr [esi + 0x54], ebx
        mov dword ptr [esi + 0x64], 0xffffffff
        jne L_00403e40_131
        mov dword ptr [esi + 0x20], ebx
L_00403e40_131:
        mov eax, dword ptr [esi + 0x20]
        cmp eax, 2
        jne L_00403e40_1ff
        mov ecx, dword ptr [esi + 0x58]
        mov edi, dword ptr [esi + 0x24]
        cmp ecx, ebx
        je L_00403e40_15e
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_15e:
        test edi, edi
        mov ebx, 1
        jne L_00403e40_16f
        cmp dword ptr [esi + 0x20], ebx
        je L_00403e40_16f
        mov dword ptr [esi + 0x20], edi
L_00403e40_16f:
        test edi, edi
        mov dword ptr [esi + 0x58], edi
        je L_00403e40_18f
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi + 0x18]
        push eax
        mov eax, dword ptr [esi + 0x1c]
        mov edx, dword ptr [ecx + 0x520]
        mov ecx, edi
        push edx
        push eax
        call startup_403e40_call_00403bd0
L_00403e40_18f:
        push 0x10
        call session_extension_allocate_0040b530
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_00403e40_1b5
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, edi
        call session_extension_helper_ctor_0040b510
        mov dword ptr [edi + 0xc], ebx
        mov dword ptr [edi], offset session_extension_vtable_address_005b252c
        jmp L_00403e40_1b7
L_00403e40_1b5:
        xor edi, edi
L_00403e40_1b7:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_1c4
        mov edx, dword ptr [ecx]
        push ebx
        call dword ptr [edx + 4]
L_00403e40_1c4:
        mov eax, dword ptr [esi + 0x40]
        mov ecx, dword ptr [esi + 0x3c]
        mov edx, dword ptr [esi + 0x38]
        push eax
        mov eax, dword ptr [esi + 0x34]
        push ecx
        mov ecx, dword ptr [esi + 4]
        push edx
        push eax
        push ecx
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 3
        call startup_403e40_call_00407af0
        mov edx, dword ptr [esi + 0x30]
        mov ecx, dword ptr [esi + 8]
        add esp, 0x14
        mov dword ptr [esi + 0x64], edx
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_1ff:
        mov ecx, dword ptr [esi + 4]
        test byte ptr [ecx + 0xecc], 8
        je L_00403e40_1252
        mov ebx, 1
        cmp eax, ebx
        je L_00403e40_1252
        mov ecx, esi
        call startup_403e40_call_00405440
        xor edi, edi
        cmp eax, edi
        je L_00403e40_1252
        push 0x48
        lea edx, [ebp - 0x68]
        push eax
        push edx
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [application_state_006573e8 + 0x1c]
        add esp, 0xc
        cmp eax, ebx
        jne L_00403e40_281
        mov eax, dword ptr [application_audio_source_storage_005e8bfc + 8]
        mov ecx, dword ptr [application_audio_source_storage_005e8bfc + 4]
        push eax
        push ecx
        call startup_403e40_call_0040e6e0
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test bl, ah
        je L_00403e40_268
        fchs
L_00403e40_268:
        fcomp dword ptr [session_float_005b2524]
        fnstsw ax
        test ah, 1
        je L_00403e40_281
        mov dword ptr [ebp - 0x68], ebx
        mov dword ptr [ebp - 0x58], ebx
        mov dword ptr [ebp - 0x60], ebx
        mov dword ptr [ebp - 0x5c], ebx
L_00403e40_281:
        mov ecx, dword ptr [session_ext_tuning_ptr_005e752c]
        lea edx, [ebp - 0x68]
        push edx
        call sky_map_source_noop_005258a0
        mov eax, dword ptr [ebp - 0x68]
        dec eax
        je L_00403e40_35b
        sub eax, 2
        jne L_00403e40_1252
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        mov eax, dword ptr [ebp - 0x60]
        neg ecx
        sbb ecx, ecx
        and ecx, 0xfffffffe
        inc ecx
        cmp eax, ecx
        je L_00403e40_2c0
        cmp eax, edi
        jne L_00403e40_1252
L_00403e40_2c0:
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_2de
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        call startup_403e40_call_00403ba0
L_00403e40_2de:
        cmp dword ptr [esi + 0x20], ebx
        je L_00403e40_2e6
        mov dword ptr [esi + 0x20], edi
L_00403e40_2e6:
        push 0x68
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_31c
        mov ecx, dword ptr [ebp - 0x24]
        mov edx, dword ptr [ebp - 0x28]
        push ecx
        mov ecx, dword ptr [ebp - 0x2c]
        push edx
        push ecx
        lea edx, [ebp - 0x50]
        lea ecx, [ebp - 0x5c]
        push edx
        mov edx, dword ptr [ebp - 0x64]
        push ecx
        mov ecx, dword ptr [esi + 4]
        push edx
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040dba0
        mov edi, eax
L_00403e40_31c:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_329
        mov edx, dword ptr [ecx]
        push ebx
        call dword ptr [edx + 4]
L_00403e40_329:
        mov edx, dword ptr [ebp - 0x64]
        lea eax, [ebp - 0x50]
        lea ecx, [ebp - 0x5c]
        push eax
        mov eax, dword ptr [esi + 4]
        push ecx
        push ebx
        push edx
        push eax
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 5
        call startup_403e40_call_004079c0
        mov ecx, dword ptr [esi + 8]
        add esp, 0x14
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_35b:
        mov eax, dword ptr [session_random_multiplier_005d102c]
        mov ebx, dword ptr [application_state_006573e8 + 0x48]
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        and eax, 0xffff
        neg ebx
        sbb ebx, ebx
        mov dword ptr [session_random_state_005d1028], eax
        mov eax, dword ptr [ebp - 0x58]
        mov ecx, dword ptr [esi + 0x58]
        and ebx, 0xfffffffe
        xor edi, edi
        inc ebx
        cmp eax, edi
        je L_00403e40_40f
        cmp ecx, edi
        je L_00403e40_3ab
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        call startup_403e40_call_00403ba0
L_00403e40_3ab:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_3b4
        mov dword ptr [esi + 0x20], edi
L_00403e40_3b4:
        push 8
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_3d2
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
L_00403e40_3d2:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_3e0
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_3e0:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 2
L_00403e40_3ea:
        mov eax, dword ptr [ebp - 0x58]
        mov ecx, dword ptr [ebp - 0x64]
        mov edx, dword ptr [esi + 4]
        push eax
        push ebx
        push ebx
        push ecx
        push edx
        call startup_403e40_call_00407890
        mov ecx, dword ptr [esi + 8]
        add esp, 0x14
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_40f:
        cmp ecx, edi
        je L_00403e40_42a
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_42a:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_433
        mov dword ptr [esi + 0x20], edi
L_00403e40_433:
        push 0x10
        mov dword ptr [esi + 0x58], 0
        call session_extension_allocate_0040b530
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_00403e40_464
        mov eax, dword ptr [esi + 4]
        mov ecx, edi
        push eax
        call session_extension_helper_ctor_0040b510
        mov dword ptr [edi + 0xc], 1
        mov dword ptr [edi], offset session_extension_vtable_address_005b252c
        jmp L_00403e40_466
L_00403e40_464:
        xor edi, edi
L_00403e40_466:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_474
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_474:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 3
        jmp L_00403e40_3ea
        L_00403e40_483:
        mov eax, dword ptr [esi + 0x20]
        mov dword ptr [esi + 0x64], 0xffffffff
        cmp eax, 1
        je L_00403e40_4a1
        cmp eax, 4
        je L_00403e40_4a1
        mov eax, dword ptr [esi + 4]
        and dword ptr [eax + 0xecc], 0xfffffffd
L_00403e40_4a1:
        mov eax, dword ptr [esi + 0x20]
        cmp eax, 1
        je L_00403e40_58d
        cmp eax, 4
        je L_00403e40_58d
        mov ecx, esi
        call startup_403e40_call_00405220
        test eax, eax
        je L_00403e40_58d
        mov eax, dword ptr [esi + 4]
        mov edx, dword ptr [esi + 0x1c]
        mov ecx, dword ptr [eax + 0x520]
        push ecx
        mov ecx, dword ptr [esi + 0x58]
        push edx
        call startup_403e40_call_00403c00
        cmp eax, dword ptr [esi + 0x60]
        je L_00403e40_4e3
        mov dword ptr [esi + 0x60], eax
L_00403e40_4e3:
        mov eax, dword ptr [esi + 0x68]
        mov ecx, dword ptr [esi + 0x60]
        push 0x94
        lea eax, [eax + eax*2]
        lea eax, [ecx + eax*2]
        lea edx, [eax + eax*2]
        lea eax, [edx*4 + session_record_c_005cbee8]
        mov ecx, dword ptr [edx*4 + session_record_c_005cbee8]
        mov dword ptr [ebp - 0x14], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ebp - 0x10], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ebp - 0xc], eax
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00403e40_573
        mov ebx, dword ptr [application_state_006573e8 + 0xc]
        mov ecx, dword ptr [esi + 0x58]
        mov edx, dword ptr [esi + 0x18]
        mov edi, dword ptr [esi + 0x68]
        mov ebx, dword ptr [ebx*4 + session_index_table_005cbedc]
        mov ecx, dword ptr [ecx + 4]
        shl edx, 3
        push ebx
        push edi
        fld dword ptr [edx + session_pair_table_005cbfc4]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [edx + session_pair_table_005cbfc0]
        lea edx, [edi + edi*4]
        push ecx
        mov edx, dword ptr [edx*4 + session_record_b_005cbeb0]
        fstp dword ptr [esp]
        push edx
        lea edx, [ebp - 0x14]
        push edx
        push ecx
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040cb60
        mov edi, eax
        xor ebx, ebx
        jmp L_00403e40_575
L_00403e40_573:
        xor edi, edi
L_00403e40_575:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00403e40_583
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_583:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 4
L_00403e40_58d:
        cmp dword ptr [esi + 0x5c], ebx
        jne L_00403e40_5a6
        mov eax, dword ptr [esi + 4]
        push eax
        call startup_403e40_call_004071e0
        add esp, 4
        test eax, eax
        je L_00403e40_1252
L_00403e40_5a6:
        mov ecx, dword ptr [esi + 0x58]
        mov dword ptr [esi + 0x5c], ebx
        cmp ecx, ebx
        je L_00403e40_5c7
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        call startup_403e40_call_00403ba0
L_00403e40_5c7:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_5d0
L_00403e40_5cd:
        mov dword ptr [esi + 0x20], ebx
L_00403e40_5d0:
        push 8
        mov dword ptr [esi + 0x58], ebx
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00403e40_5f8
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040de10
        mov ecx, dword ptr [esi + 8]
        mov edi, eax
        cmp ecx, ebx
        jmp L_00403e40_c0f
L_00403e40_5f8:
        mov ecx, dword ptr [esi + 8]
        xor edi, edi
        cmp ecx, ebx
        jmp L_00403e40_c0f
        L_00403e40_604:
        mov eax, dword ptr [esi + 4]
        mov ebx, dword ptr [esi + 8]
        xor edi, edi
        mov ecx, dword ptr [eax + 0xecc]
        or ecx, 2
        mov dword ptr [eax + 0xecc], ecx
        mov eax, dword ptr [esi + 0x58]
        cmp eax, edi
        jne L_00403e40_6bc
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov ecx, dword ptr [esi + 4]
        neg eax
        sbb eax, eax
        mov ebx, 1
        and al, 0xfe
        inc eax
        neg eax
        mov dword ptr [ecx + 0xeac], eax
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edx + 0x104c], ebx
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_669
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_669:
        cmp dword ptr [esi + 0x20], ebx
        je L_00403e40_671
        mov dword ptr [esi + 0x20], edi
L_00403e40_671:
        push 8
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_691
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00403e40_693
L_00403e40_691:
        xor edi, edi
L_00403e40_693:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_6a0
        mov edx, dword ptr [ecx]
        push ebx
        call dword ptr [edx + 4]
L_00403e40_6a0:
        mov eax, dword ptr [esi + 0x54]
        mov dword ptr [esi + 8], edi
        cmp eax, ebx
        mov dword ptr [esi + 0xc], 2
        jne L_00403e40_cd2
        push ebx
        push ebx
        jmp L_00403e40_cc6
L_00403e40_6bc:
        cmp dword ptr [ebx + 0x90], 0xa0
        jle L_00403e40_711
        mov ecx, dword ptr [esi + 4]
        push 0x10
        mov edx, dword ptr [ecx + 0xed4]
        movsx edi, word ptr [edx + 8]
        call session_extension_allocate_0040b530
        add esp, 4
        test eax, eax
        je L_00403e40_6f5
        mov ecx, dword ptr [esi + 4]
        push 0
        push edi
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040e180
        mov edi, eax
        jmp L_00403e40_6f7
L_00403e40_6f5:
        xor edi, edi
L_00403e40_6f7:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_705
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_705:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 9
        xor edi, edi
L_00403e40_711:
        mov eax, dword ptr [esi + 0x58]
        mov ecx, dword ptr [esi + 0x18]
        mov eax, dword ptr [eax + 0x9c]
        cmp dword ptr [eax + ecx*4], edi
        jne L_00403e40_72b
        cmp dword ptr [eax + ecx*4 + 0xc], edi
        jne L_00403e40_72b
        mov dword ptr [ebx + 0x7c], edi
L_00403e40_72b:
        or eax, 0xffffffff
        mov dword ptr [esi + 0x64], eax
        mov ecx, dword ptr [startup_sequence_word_00606ac4]
        cmp ecx, dword ptr [ebx + 0x8c]
        jl L_00403e40_7bd
        mov dword ptr [ebp - 8], eax
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        cmp eax, edi
        jle L_00403e40_7bd
        mov edi, offset application_audio_source_storage_005e8bfc + 4
        mov dword ptr [ebp - 4], eax
L_00403e40_753:
        mov ecx, dword ptr [edi]
        mov edx, dword ptr [ecx + 0x520]
        mov eax, dword ptr [edx*4 + session_ext_type_table_005e6774]
        cmp dword ptr [eax + 0xac], 0x320
        jle L_00403e40_799
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_00403e40_789
        fchs
L_00403e40_789:
        fcomp dword ptr [session_tick_scalar_005b2470]
        fnstsw ax
        test ah, 0x41
        jne L_00403e40_799
        mov dword ptr [ebp - 8], edx
L_00403e40_799:
        mov eax, dword ptr [ebp - 4]
        add edi, 4
        dec eax
        mov dword ptr [ebp - 4], eax
        jne L_00403e40_753
        cmp dword ptr [ebp - 8], -1
        je L_00403e40_7bd
        mov ecx, dword ptr [startup_sequence_word_00606ac4]
        add ecx, 0x3c0
        mov dword ptr [ebx + 0x8c], ecx
L_00403e40_7bd:
        mov edx, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 0x1c]
        xor edi, edi
        mov eax, dword ptr [edx + 0x520]
        push eax
        push ecx
        mov ecx, dword ptr [esi + 0x58]
        call startup_403e40_call_00403c00
        cmp eax, dword ptr [esi + 0x60]
        je L_00403e40_7e2
        mov edi, 1
        mov dword ptr [esi + 0x60], eax
L_00403e40_7e2:
        mov eax, dword ptr [esi + 0x68]
        test edi, edi
        lea edx, [eax + eax*2]
        mov eax, dword ptr [esi + 0x60]
        lea eax, [eax + edx*2]
        lea ecx, [eax + eax*2]
        lea edx, [ecx*4 + session_record_c_005cbee8]
        mov eax, dword ptr [ecx*4 + session_record_c_005cbee8]
        mov dword ptr [ebp - 0x14], eax
        mov ecx, dword ptr [edx + 4]
        mov dword ptr [ebp - 0x10], ecx
        mov edx, dword ptr [edx + 8]
        mov dword ptr [ebp - 0xc], edx
        je L_00403e40_82b
        mov eax, dword ptr [ebx + 0x70]
        test eax, eax
        jne L_00403e40_82b
        mov ecx, dword ptr [esi + 0x58]
        lea eax, [ebp - 0x14]
        push eax
        mov edx, dword ptr [ecx + 4]
        mov ecx, ebx
        push edx
        call startup_403e40_call_0040cca0
L_00403e40_82b:
        mov ecx, dword ptr [esi + 0x68]
        mov eax, dword ptr [ebx + 0x78]
        lea ecx, [ecx + ecx*4]
        shl ecx, 2
        cmp eax, dword ptr [ecx + session_record_a_005cbea0]
        jle L_00403e40_893
        fld dword ptr [ebx + 0x6c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebx + 0x6c]
        fnstsw ax
        test ah, 1
        je L_00403e40_854
        fchs
L_00403e40_854:
        fcomp dword ptr [ecx + session_record_a_005cbea4]
        fnstsw ax
        test ah, 1
        je L_00403e40_893
        fld dword ptr [ebx + 0x68]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebx + 0x68]
        fnstsw ax
        test ah, 1
        je L_00403e40_876
        fchs
L_00403e40_876:
        fcomp dword ptr [ecx + session_record_a_005cbea8]
        fnstsw ax
        test ah, 1
        je L_00403e40_893
        mov ecx, dword ptr [ecx + session_record_a_005cbeac]
        push ecx
        push 1
        mov ecx, ebx
        call startup_403e40_call_0040cd50
L_00403e40_893:
        mov edx, dword ptr [esi + 0x58]
        mov ecx, esi
        mov eax, dword ptr [edx + 4]
        push eax
        push 0x3e800000
        call startup_403e40_call_00403850
        test eax, eax
        je L_00403e40_8db
        mov eax, dword ptr [ebx + 0x70]
        xor edi, edi
        cmp eax, edi
        jne L_00403e40_8dd
        mov ecx, dword ptr [esi + 0x58]
        mov dword ptr [ebp - 0x20], edi
        mov dword ptr [ebp - 0x1c], edi
        mov dword ptr [ebp - 0x18], edi
        mov edx, dword ptr [ecx + 4]
        lea eax, [ebp - 0x20]
        push eax
        push edx
        mov ecx, ebx
        call startup_403e40_call_0040cca0
        push 0x20
        push 1
        mov ecx, ebx
        call startup_403e40_call_0040cd50
        jmp L_00403e40_8dd
L_00403e40_8db:
        xor edi, edi
L_00403e40_8dd:
        mov ecx, esi
        call startup_403e40_call_00405220
        test eax, eax
        je L_00403e40_944
        mov eax, dword ptr [esi + 4]
        mov edx, dword ptr [esi + 0x1c]
        mov ecx, dword ptr [eax + 0x520]
        push ecx
        mov ecx, dword ptr [esi + 0x58]
        push edx
        call startup_403e40_call_00403c00
        cmp eax, dword ptr [esi + 0x60]
        je L_00403e40_906
        mov dword ptr [esi + 0x60], eax
L_00403e40_906:
        mov eax, dword ptr [esi + 0x68]
        mov ecx, dword ptr [esi + 0x60]
        lea eax, [eax + eax*2]
        lea eax, [ecx + eax*2]
        lea edx, [eax + eax*2]
        lea eax, [edx*4 + session_record_c_005cbee8]
        mov ecx, dword ptr [edx*4 + session_record_c_005cbee8]
        mov dword ptr [ebp - 0x20], ecx
        lea ecx, [ebp - 0x20]
        mov edx, dword ptr [eax + 4]
        push ecx
        mov dword ptr [ebp - 0x1c], edx
        mov edx, dword ptr [esi + 0x58]
        mov eax, dword ptr [eax + 8]
        mov ecx, ebx
        mov dword ptr [ebp - 0x18], eax
        mov eax, dword ptr [edx + 4]
        push eax
        call startup_403e40_call_0040cca0
L_00403e40_944:
        mov eax, dword ptr [esi + 0x20]
        mov ebx, 1
        cmp eax, ebx
        je L_00403e40_979
        cmp eax, 4
        je L_00403e40_970
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_970
        mov edx, dword ptr [ecx + 4]
        cmp dword ptr [edx + 0xb50], 2
        jge L_00403e40_970
        cmp ecx, edi
        jne L_00403e40_a00
L_00403e40_970:
        cmp eax, ebx
        je L_00403e40_979
        cmp eax, 4
        jne L_00403e40_999
L_00403e40_979:
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov ecx, dword ptr [esi + 4]
        neg eax
        sbb eax, eax
        and al, 0xfe
        inc eax
        neg eax
        mov dword ptr [ecx + 0xeac], eax
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edx + 0x104c], ebx
L_00403e40_999:
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_9b7
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_9b7:
        cmp dword ptr [esi + 0x20], ebx
        je L_00403e40_9bf
        mov dword ptr [esi + 0x20], edi
L_00403e40_9bf:
        push 8
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_9df
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00403e40_9e1
L_00403e40_9df:
        xor edi, edi
L_00403e40_9e1:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_9ef
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_9ef:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 2
        xor edi, edi
        mov ebx, 1
L_00403e40_a00:
        cmp dword ptr [esi + 0x5c], edi
        jne L_00403e40_ada
        mov eax, dword ptr [esi + 4]
        push eax
        call startup_403e40_call_004071e0
        add esp, 4
        test eax, eax
        jne L_00403e40_ada
        cmp dword ptr [esi + 0x54], edi
        je L_00403e40_1252
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        mov edx, dword ptr [esi + 4]
        neg ecx
        sbb ecx, ecx
        and ecx, 0xfffffffe
        inc ecx
        neg ecx
        mov dword ptr [edx + 0xeac], ecx
        mov eax, dword ptr [esi + 4]
        mov dword ptr [eax + 0x104c], ebx
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_a66
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        call startup_403e40_call_00403ba0
L_00403e40_a66:
        cmp dword ptr [esi + 0x20], ebx
        je L_00403e40_a6e
        mov dword ptr [esi + 0x20], edi
L_00403e40_a6e:
        push 8
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_a8e
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00403e40_a90
L_00403e40_a8e:
        xor edi, edi
L_00403e40_a90:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_a9e
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_a9e:
        mov eax, dword ptr [esi + 0x54]
        mov dword ptr [esi + 8], edi
        cmp eax, 1
        mov dword ptr [esi + 0xc], 2
        jne L_00403e40_cd2
        mov eax, dword ptr [esi + 4]
        push 1
        push 1
        push eax
        call startup_403e40_call_0040f540
        mov ecx, dword ptr [esi + 8]
        add esp, 0xc
        mov dword ptr [esi + 0x54], 0
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_ada:
        mov ecx, dword ptr [esi + 4]
        push ecx
        call startup_403e40_call_004071e0
        mov ecx, dword ptr [esi + 0x58]
        add esp, 4
        cmp ecx, edi
        mov dword ptr [esi + 0x5c], edi
        je L_00403e40_b07
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        call startup_403e40_call_00403ba0
L_00403e40_b07:
        cmp dword ptr [esi + 0x20], ebx
        je L_00403e40_b0f
L_00403e40_b0c:
        mov dword ptr [esi + 0x20], edi
L_00403e40_b0f:
        push 8
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_c08
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040de10
        mov edi, eax
        jmp L_00403e40_c0a
        L_00403e40_b36:
        mov eax, dword ptr [esi + 0x20]
        mov ebx, 2
        cmp eax, 1
        je L_00403e40_b4c
        cmp eax, 4
        jne L_00403e40_bcf
L_00403e40_b4c:
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov ecx, dword ptr [esi + 4]
        neg eax
        sbb eax, eax
        xor edi, edi
        and al, 0xfe
        inc eax
        neg eax
        mov dword ptr [ecx + 0xeac], eax
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edx + 0x104c], 1
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_b90
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_b90:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_b99
        mov dword ptr [esi + 0x20], edi
L_00403e40_b99:
        push 8
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_bb9
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00403e40_bbb
L_00403e40_bb9:
        xor edi, edi
L_00403e40_bbb:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_bc9
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_bc9:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], ebx
L_00403e40_bcf:
        mov eax, dword ptr [esi + 0x5c]
        xor edi, edi
        cmp eax, edi
        je L_00403e40_c30
        mov ecx, dword ptr [esi + 0x58]
        mov dword ptr [esi + 0x5c], edi
        cmp ecx, edi
        je L_00403e40_bf9
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
L_00403e40_bf4:
        call startup_403e40_call_00403ba0
L_00403e40_bf9:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_b0f
        jmp L_00403e40_b0c
L_00403e40_c08:
        xor edi, edi
L_00403e40_c0a:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
L_00403e40_c0f:
        je L_00403e40_c18
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_c18:
        mov ecx, edi
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 1
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_c30:
        cmp dword ptr [esi + 0x54], edi
        je L_00403e40_ce8
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov ecx, dword ptr [esi + 4]
        neg eax
        sbb eax, eax
        and al, 0xfe
        inc eax
        neg eax
        mov dword ptr [ecx + 0xeac], eax
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edx + 0x104c], 1
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_c7b
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_c7b:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_c84
        mov dword ptr [esi + 0x20], edi
L_00403e40_c84:
        push 8
        mov dword ptr [esi + 0x58], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_ca4
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00403e40_ca6
L_00403e40_ca4:
        xor edi, edi
L_00403e40_ca6:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_cb4
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_cb4:
        mov eax, dword ptr [esi + 0x54]
        mov dword ptr [esi + 8], edi
        cmp eax, 1
        mov dword ptr [esi + 0xc], ebx
        jne L_00403e40_cd2
        push 1
        push 1
L_00403e40_cc6:
        mov eax, dword ptr [esi + 4]
        push eax
        call startup_403e40_call_0040f540
        add esp, 0xc
L_00403e40_cd2:
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esi + 0x54], 0
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_ce8:
        mov eax, dword ptr [esi + 0x20]
        cmp eax, ebx
        mov eax, dword ptr [esi + 4]
        jne L_00403e40_f35
        mov ecx, dword ptr [eax + 0xecc]
        or ecx, ebx
        mov dword ptr [eax + 0xecc], ecx
        mov eax, dword ptr [esi + 0x58]
        fild dword ptr [session_ext_scale_005e7540]
        mov ecx, dword ptr [eax + 0x9c]
        add eax, 0x8c
        fmul dword ptr [ecx + 0x24]
        fstp dword ptr [ebp - 8]
        fld dword ptr [ebp - 8]
        fistp dword ptr [ebp - 4]
        mov edx, dword ptr [ebp - 4]
        shl edx, 5
        mov dword ptr [ebp - 8], edx
        fild dword ptr [ebp - 8]
        fst dword ptr [eax]
        fdivr dword ptr [_DAT_005b24a8]
        fst dword ptr [eax + 0x1c]
        mov ecx, dword ptr [session_ext_speed_mode_006573f0]
        cmp ecx, ebx
        jne L_00403e40_d50
        fmul dword ptr [data_005b2480]
        fstp dword ptr [eax + 0x1c]
        jmp L_00403e40_d62
L_00403e40_d50:
        cmp ecx, 4
        jne L_00403e40_d60
        fmul dword ptr [session_float_005b2520]
        fstp dword ptr [eax + 0x1c]
        jmp L_00403e40_d62
L_00403e40_d60:
        fstp st(0)
L_00403e40_d62:
        mov eax, dword ptr [esi + 4]
        mov edx, dword ptr [esi + 0x1c]
        mov ecx, dword ptr [eax + 0x520]
        push ecx
        mov ecx, dword ptr [esi + 0x58]
        push edx
        call startup_403e40_call_00403c00
        cmp eax, dword ptr [esi + 0x60]
        je L_00403e40_d80
        mov dword ptr [esi + 0x60], eax
L_00403e40_d80:
        mov eax, dword ptr [esi + 0x68]
        mov ecx, dword ptr [esi + 0x60]
        lea eax, [eax + eax*2]
        lea eax, [ecx + eax*2]
        lea edx, [eax + eax*2]
        lea eax, [edx*4 + session_record_c_005cbee8]
        mov ecx, dword ptr [edx*4 + session_record_c_005cbee8]
        mov dword ptr [ebp - 0x14], ecx
        mov ecx, dword ptr [esi + 0x58]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ebp - 0x10], edx
        mov edx, dword ptr [esi + 4]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ebp - 0xc], eax
        mov eax, dword ptr [ecx + 4]
        push eax
        push edx
        call startup_403e40_call_0040e6e0
        fst dword ptr [ebp - 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebp - 4]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00403e40_dd4
        fchs
L_00403e40_dd4:
        fcom dword ptr [session_float_005b251c]
        fnstsw ax
        test ah, 1
        jne L_00403e40_e71
        fcomp dword ptr [session_float_005b2524]
        fnstsw ax
        test ah, 1
        je L_00403e40_e44
        mov eax, dword ptr [esi + 0x58]
        mov ecx, dword ptr [eax + 4]
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_00403e40_e13
        fchs
L_00403e40_e13:
        fcomp dword ptr [session_float_005b2518]
        fnstsw ax
        test ah, 0x41
        jne L_00403e40_e44
        fld dword ptr [ebp - 4]
        fdiv dword ptr [ecx + 0xec0]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00403e40_e42
        fcomp dword ptr [esi + 0x48]
        fnstsw ax
        test ah, 1
        jne L_00403e40_e73
        jmp L_00403e40_e44
L_00403e40_e42:
        fstp st(0)
L_00403e40_e44:
        mov ecx, dword ptr [esi + 0x58]
        mov edx, dword ptr [esi + 0x34]
        push edx
        mov eax, dword ptr [ecx + 4]
        push eax
        call startup_403e40_call_0040e740
        fstp dword ptr [ebp - 8]
        add esp, 8
        fld dword ptr [ebp - 8]
        fistp dword ptr [ebp - 4]
        mov eax, dword ptr [esi + 0x4c]
        imul eax, dword ptr [ebp - 4]
        test eax, eax
        jle L_00403e40_1252
        jmp L_00403e40_e73
L_00403e40_e71:
        fstp st(0)
L_00403e40_e73:
        mov eax, dword ptr [esi + 0x58]
        mov ecx, dword ptr [esi + 0x2c]
        mov dword ptr [esi + 0x64], 0xffffffff
        cmp ecx, dword ptr [eax + 0x94]
        jne L_00403e40_e8e
        mov dword ptr [eax + 0x8c], edi
L_00403e40_e8e:
        push 0x94
        mov dword ptr [esi + 0x20], edi
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_ef3
        mov edx, dword ptr [esi + 0x58]
        mov ebx, dword ptr [application_state_006573e8 + 0xc]
        mov edi, dword ptr [esi + 0x68]
        mov ecx, dword ptr [edx + 4]
        mov edx, dword ptr [esi + 0x18]
        mov ebx, dword ptr [ebx*4 + session_index_table_005cbedc]
        shl edx, 3
        push ebx
        push edi
        fld dword ptr [edx + session_pair_table_005cbfc4]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [edx + session_pair_table_005cbfc0]
        lea edx, [edi + edi*4]
        push ecx
        mov edx, dword ptr [edx*4 + session_record_b_005cbeb0]
        fstp dword ptr [esp]
        push edx
        lea edx, [ebp - 0x14]
        push edx
        push ecx
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040cb60
        mov edi, eax
        jmp L_00403e40_ef5
L_00403e40_ef3:
        xor edi, edi
L_00403e40_ef5:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_f03
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_f03:
        mov eax, dword ptr [esi + 0x44]
        mov dword ptr [esi + 8], edi
        test eax, eax
        mov dword ptr [esi + 0xc], 4
        je L_00403e40_1252
        mov eax, dword ptr [esi + 4]
        push 0x40
        push eax
        call startup_403e40_call_0040a850
        mov ecx, dword ptr [esi + 8]
        add esp, 8
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_f35:
        mov edx, dword ptr [eax + 0xecc]
        mov ecx, esi
        and edx, 0xfffffffd
        mov dword ptr [eax + 0xecc], edx
        call startup_403e40_call_00405220
        test eax, eax
        je L_00403e40_103c
        mov eax, dword ptr [esi + 0x20]
        cmp eax, 1
        je L_00403e40_103c
        cmp eax, 4
        je L_00403e40_103c
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi + 0x1c]
        mov edx, dword ptr [ecx + 0x520]
        mov ecx, dword ptr [esi + 0x58]
        push edx
        push eax
        call startup_403e40_call_00403c00
        cmp eax, dword ptr [esi + 0x60]
        je L_00403e40_f86
        mov dword ptr [esi + 0x60], eax
L_00403e40_f86:
        mov eax, dword ptr [esi + 0x68]
        mov edx, dword ptr [esi + 0x60]
        push 0x94
        lea ecx, [eax + eax*2]
        lea eax, [edx + ecx*2]
        lea eax, [eax + eax*2]
        lea ecx, [eax*4 + session_record_c_005cbee8]
        mov edx, dword ptr [eax*4 + session_record_c_005cbee8]
        mov dword ptr [ebp - 0x20], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [ebp - 0x1c], eax
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [ebp - 0x18], ecx
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, edi
        je L_00403e40_1014
        mov edx, dword ptr [esi + 0x58]
        mov ebx, dword ptr [application_state_006573e8 + 0xc]
        mov edi, dword ptr [esi + 0x68]
        mov ecx, dword ptr [edx + 4]
        mov edx, dword ptr [esi + 0x18]
        mov ebx, dword ptr [ebx*4 + session_index_table_005cbedc]
        shl edx, 3
        push ebx
        push edi
        fld dword ptr [edx + session_pair_table_005cbfc4]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [edx + session_pair_table_005cbfc0]
        lea edx, [edi + edi*4]
        push ecx
        mov edx, dword ptr [edx*4 + session_record_b_005cbeb0]
        fstp dword ptr [esp]
        push edx
        lea edx, [ebp - 0x20]
        push edx
        push ecx
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040cb60
        mov edi, eax
        jmp L_00403e40_1016
L_00403e40_1014:
        xor edi, edi
L_00403e40_1016:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00403e40_1024
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_1024:
        mov ecx, edi
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 4
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00403e40_103c:
        mov eax, dword ptr [esi + 4]
        push eax
        call startup_403e40_call_004071e0
        add esp, 4
        test eax, eax
        je L_00403e40_1252
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, edi
        je L_00403e40_bf9
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        jmp L_00403e40_bf4
        L_00403e40_1072:
        mov eax, dword ptr [esi + 4]
        mov cl, byte ptr [eax + 0x7e]
        test cl, cl
        jne L_00403e40_1084
        mov dword ptr [eax + 0x10e0], ebx
        jmp L_00403e40_108e
L_00403e40_1084:
        mov dword ptr [eax + 0x10e0], 0x3fc00000
L_00403e40_108e:
        mov dword ptr [esi + 0x64], 0xffffffff
        mov eax, dword ptr [session_ext_primary_count_005e8ae8]
        xor edi, edi
        cmp eax, ebx
        jle L_00403e40_10d1
        mov ebx, offset session_ext_primary_list_005e8e2c
L_00403e40_10a5:
        mov eax, dword ptr [ebx]
        mov ecx, dword ptr [eax + 0x520]
        mov edx, dword ptr [ecx*4 + session_ext_type_table_005e6774]
        mov ecx, dword ptr [edx + 0x78]
        test ecx, ecx
        je L_00403e40_10c4
        mov ecx, dword ptr [esi + 8]
        push eax
        call startup_403e40_call_0040dc50
L_00403e40_10c4:
        mov eax, dword ptr [session_ext_primary_count_005e8ae8]
        inc edi
        add ebx, 4
        cmp edi, eax
        jl L_00403e40_10a5
L_00403e40_10d1:
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [track_road_data_00628bc0]
        xor ebx, ebx
        movsx edx, word ptr [ecx + 8]
        fld dword ptr [ecx + 0xed0]
        mov edi, dword ptr [eax + 0xc]
        lea eax, [edx + edx*4]
        shl eax, 4
        add eax, edi
        fld dword ptr [eax + 0x48]
        fimul dword ptr [eax + 0x38]
        fchs
        fcompp
        fnstsw ax
        test ah, 0x41
        je L_00403e40_118c
        fld dword ptr [ecx + 0xed0]
        lea edx, [edx + edx*4]
        shl edx, 4
        fld dword ptr [edx + edi + 0x4c]
        fimul dword ptr [edx + edi + 0x3c]
        lea eax, [edx + edi]
        fcompp
        fnstsw ax
        test ah, 1
        jne L_00403e40_118c
        mov dword ptr [ecx + 0x10e0], ebx
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, ebx
        je L_00403e40_1149
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_1149:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_1152
        mov dword ptr [esi + 0x20], ebx
L_00403e40_1152:
        push 8
        mov dword ptr [esi + 0x58], ebx
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00403e40_1172
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00403e40_1174
L_00403e40_1172:
        xor edi, edi
L_00403e40_1174:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00403e40_1182
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_1182:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 2
L_00403e40_118c:
        cmp dword ptr [esi + 0x5c], ebx
        jne L_00403e40_11a5
        mov eax, dword ptr [esi + 4]
        push eax
        call startup_403e40_call_004071e0
        add esp, 4
        test eax, eax
        je L_00403e40_1252
L_00403e40_11a5:
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [ecx + 0x10e0], ebx
        mov ecx, dword ptr [esi + 0x58]
        cmp ecx, ebx
        mov dword ptr [esi + 0x5c], ebx
        je L_00403e40_11cf
        mov edx, dword ptr [esi + 0x18]
        mov eax, dword ptr [esi + 4]
        push edx
        mov edx, dword ptr [eax + 0x520]
        mov eax, dword ptr [esi + 0x1c]
        push edx
        push eax
        call startup_403e40_call_00403ba0
L_00403e40_11cf:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_5d0
        jmp L_00403e40_5cd
        L_00403e40_11de:
        mov ecx, dword ptr [esi + 0x58]
        mov edi, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00403e40_11ff
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00403e40_11ff:
        cmp dword ptr [esi + 0x20], 1
        je L_00403e40_1208
        mov dword ptr [esi + 0x20], ebx
L_00403e40_1208:
        push 0x41200000
        mov ecx, edi
        mov dword ptr [esi + 0x58], ebx
        call startup_403e40_call_0040e330
        test eax, eax
        je L_00403e40_1252
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00403e40_1238
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00403e40_123a
L_00403e40_1238:
        xor edi, edi
L_00403e40_123a:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00403e40_1248
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00403e40_1248:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 2
L_00403e40_1252:
        mov ecx, dword ptr [esi + 8]
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
