// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00416ac0_1703.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_00416ac0(std::uint32_t arg) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0xc
        mov eax, dword ptr [route_object_registry_005e8c00]
        push ebx
        push esi
        xor esi, esi
        mov dword ptr [eax + 0xb60], esi
        mov ecx, dword ptr [data_0065807c]
        xor eax, eax
        cmp ecx, esi
        push edi
        jle L_00416ac0_04b
        mov ecx, offset application_player_table_005e8c24
L_00416ac0_027:
        mov edx, dword ptr [ecx]
        cmp dword ptr [edx + 0x42c], esi
        je L_00416ac0_03d
        mov edx, dword ptr [route_object_registry_005e8c00]
        inc dword ptr [edx + 0xb60]
L_00416ac0_03d:
        mov edx, dword ptr [data_0065807c]
        inc eax
        add ecx, 4
        cmp eax, edx
        jl L_00416ac0_027
L_00416ac0_04b:
        cmp dword ptr [global_006573ec], 4
        jne L_00416ac0_0ae
        mov eax, dword ptr [route_object_registry_005e8c00]
        mov ecx, dword ptr [eax + 0xb24]
        mov dword ptr [eax + 0xcd8], ecx
        mov eax, dword ptr [route_object_registry_005e8c00]
        mov edx, dword ptr [eax + 0xb50]
        mov dword ptr [eax + 0xcd0], edx
        mov eax, dword ptr [route_object_registry_005e8c00]
        mov ecx, dword ptr [eax + 0xb60]
        mov dword ptr [eax + 0xcc4], ecx
        mov eax, 0xc98
L_00416ac0_08c:
        mov ecx, dword ptr [route_object_registry_005e8c00]
        add eax, 4
        cmp eax, 0xcc0
        mov edx, dword ptr [eax + ecx - 0x7b8]
        mov dword ptr [eax + ecx - 4], edx
        jl L_00416ac0_08c
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00416ac0_0ae:
        mov eax, dword ptr [route_object_count_005e8bfc]
        mov dword ptr [ebp - 4], esi
        cmp eax, esi
        jle L_00416ac0_2f0
        mov esi, offset route_object_registry_005e8c00
L_00416ac0_0c3:
        mov ecx, dword ptr [esi]
        mov edx, 1
        cmp dword ptr [ecx + 0xb50], edx
        jne L_00416ac0_17f
        fld dword ptr [ecx + 0xaf8]
        fsub dword ptr [ecx + 0xb00]
        fcom dword ptr [audio_adpcm_factor_scale_005b27b4]
        fnstsw ax
        test ah, 0x41
        je L_00416ac0_0f7
        fstp st(0)
        fld dword ptr [audio_adpcm_factor_scale_005b27b4]
L_00416ac0_0f7:
        fld dword ptr [ecx + 0xb04]
        fsub dword ptr [ecx + 0xb00]
        mov eax, dword ptr [ecx + 0xb14]
        sub eax, 0x1c0
        fdivp st(1), st
        mov dword ptr [ebp - 8], eax
        fild dword ptr [ebp - 8]
        fld st(1)
        fcomp dword ptr [session_float_005b2738]
        fnstsw ax
        test ah, 1
        je L_00416ac0_12f
        fstp st(0)
        fld st(0)
        fmul dword ptr [data_005b27b0]
L_00416ac0_12f:
        fild dword ptr [session_ext_speed_mode_006573f0]
        fmul st,st(1)
        fdiv st,st(2)
        fstp dword ptr [ebp - 8]
        fstp st(0)
        fstp st(0)
        fld dword ptr [ebp - 8]
        fistp dword ptr [ebp - 0xc]
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ebp - 0xc]
        mov dword ptr [ecx + 0xb24], eax
        mov eax, dword ptr [global_006573ec]
        mov ecx, 2
        cmp eax, ecx
        je L_00416ac0_169
        mov eax, dword ptr [esi]
        mov dword ptr [eax + 0xb50], edx
        jmp L_00416ac0_184
L_00416ac0_169:
        mov eax, dword ptr [data_0065741c]
        mov edi, dword ptr [ebp - 4]
        cmp eax, edi
        jne L_00416ac0_184
        mov eax, dword ptr [esi]
        mov dword ptr [eax + 0xb50], edx
        jmp L_00416ac0_184
L_00416ac0_17f:
        mov ecx, 2
L_00416ac0_184:
        cmp dword ptr [ebp + 8], edx
        jne L_00416ac0_1e2
        cmp dword ptr [global_006573ec], ecx
        je L_00416ac0_19b
        mov ecx, dword ptr [esi]
        mov dword ptr [ecx + 0xb50], edx
        jmp L_00416ac0_1b8
L_00416ac0_19b:
        mov eax, dword ptr [esi]
        cmp dword ptr [eax + 0xb50], ecx
        je L_00416ac0_1b8
        mov ecx, dword ptr [ebp - 4]
        mov edi, dword ptr [data_0065741c]
        cmp edi, ecx
        jne L_00416ac0_1b8
        mov dword ptr [eax + 0xb50], edx
L_00416ac0_1b8:
        mov eax, dword ptr [session_ext_speed_mode_006573f0]
        xor edx, edx
        test eax, eax
        jle L_00416ac0_1e2
        mov eax, 0xcdc
L_00416ac0_1c8:
        mov ecx, dword ptr [esi]
        inc edx
        mov edi, dword ptr [ecx + eax - 0x1b4]
        mov dword ptr [ecx + eax], edi
        mov ecx, dword ptr [session_ext_speed_mode_006573f0]
        add eax, 4
        cmp edx, ecx
        jl L_00416ac0_1c8
L_00416ac0_1e2:
        mov ecx, dword ptr [esi]
        mov edi, dword ptr [startup_object_count_005e8ae8]
        xor edx, edx
        xor eax, eax
        mov ebx, dword ptr [ecx + 0x520]
        test edi, edi
        jle L_00416ac0_212
        mov edi, offset data_00608b38
L_00416ac0_1fd:
        cmp dword ptr [edi], ebx
        je L_00416ac0_20f
        inc eax
        add edi, 0x10
        cmp eax, dword ptr [startup_object_count_005e8ae8]
        jl L_00416ac0_1fd
        jmp L_00416ac0_212
L_00416ac0_20f:
        lea edx, [eax + 1]
L_00416ac0_212:
        mov dword ptr [ecx + 0xcd4], edx
        mov eax, dword ptr [esi]
        push 0
        mov edx, dword ptr [eax + 0xb24]
        mov dword ptr [eax + 0xcd8], edx
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [eax + 0xb50]
        mov dword ptr [eax + 0xcd0], ecx
        mov eax, dword ptr [esi]
        mov edx, dword ptr [eax + 0xb28]
        mov dword ptr [eax + 0xcfc], edx
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [eax + 0xb60]
        mov dword ptr [eax + 0xcc4], ecx
        mov eax, dword ptr [esi]
        mov edx, dword ptr [eax + 0xb64]
        mov dword ptr [eax + 0xcc8], edx
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [eax + 0xb68]
        mov dword ptr [eax + 0xccc], ecx
        mov edx, dword ptr [esi]
        push edx
        call startup_frame_call_00493cf0
        add esp, 8
        mov eax, 0xc98
L_00416ac0_27e:
        mov ecx, dword ptr [esi]
        add eax, 4
        cmp eax, 0xcc0
        mov edx, dword ptr [ecx + eax - 0x7b8]
        mov dword ptr [ecx + eax - 4], edx
        jl L_00416ac0_27e
        mov eax, dword ptr [session_ext_speed_mode_006573f0]
        xor edi, edi
        test eax, eax
        jle L_00416ac0_2d8
        mov eax, 0xcdc
L_00416ac0_2a5:
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [ecx + eax - 0x1b4]
        mov dword ptr [ecx + eax], edx
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [ecx + eax]
        mov ebx, dword ptr [ecx + 0xcfc]
        cmp edx, ebx
        jge L_00416ac0_2ca
        test edx, edx
        je L_00416ac0_2ca
        mov dword ptr [ecx + 0xcfc], edx
L_00416ac0_2ca:
        mov ecx, dword ptr [session_ext_speed_mode_006573f0]
        inc edi
        add eax, 4
        cmp edi, ecx
        jl L_00416ac0_2a5
L_00416ac0_2d8:
        mov eax, dword ptr [ebp - 4]
        mov ecx, dword ptr [route_object_count_005e8bfc]
        inc eax
        add esi, 4
        cmp eax, ecx
        mov dword ptr [ebp - 4], eax
        jl L_00416ac0_0c3
L_00416ac0_2f0:
        mov eax, dword ptr [data_005e8bf8]
        mov dword ptr [ebp - 4], 0
        test eax, eax
        jle L_00416ac0_544
        mov ecx, offset startup_owner_table_005e8bd4
L_00416ac0_309:
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [edx + 0xb50]
        test eax, eax
        jne L_00416ac0_42b
        mov esi, dword ptr [global_006573ec]
        mov eax, 3
        cmp esi, eax
        jne L_00416ac0_356
        cmp dword ptr [edx + 0xb48], 1
        je L_00416ac0_356
        mov esi, dword ptr [startup_sequence_word_00606ac4]
        mov dword ptr [edx + 0xb14], esi
        mov edx, dword ptr [ecx]
        mov dword ptr [edx + 0xb24], 0
        mov edx, dword ptr [ecx]
        mov dword ptr [edx + 0xb50], eax
        jmp L_00416ac0_42b
L_00416ac0_356:
        mov eax, dword ptr [startup_gate_flag_00657494]
        test eax, eax
        je L_00416ac0_3da
        mov esi, dword ptr [route_object_registry_005e8c00]
        fld dword ptr [edx + 0xaf8]
        fsub dword ptr [esi + 0xb00]
        fcom dword ptr [audio_adpcm_factor_scale_005b27b4]
        fnstsw ax
        test ah, 0x41
        je L_00416ac0_386
        fstp st(0)
        fld dword ptr [audio_adpcm_factor_scale_005b27b4]
L_00416ac0_386:
        fld dword ptr [edx + 0xb04]
        fsub dword ptr [esi + 0xb00]
        mov eax, dword ptr [edx + 0xb14]
        sub eax, 0x1c0
        fdivp st(1), st
        mov dword ptr [ebp + 8], eax
        fild dword ptr [ebp + 8]
        fld st(1)
        fcomp dword ptr [session_float_005b2738]
        fnstsw ax
        test ah, 1
        je L_00416ac0_3be
        fstp st(0)
        fld st(0)
        fmul dword ptr [data_005b27b0]
L_00416ac0_3be:
        fild dword ptr [session_ext_speed_mode_006573f0]
        fmul st,st(1)
        fdiv st,st(2)
        fstp dword ptr [ebp + 8]
        fstp st(0)
        fstp st(0)
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0xc]
        mov edx, dword ptr [ebp - 0xc]
        jmp L_00416ac0_405
L_00416ac0_3da:
        mov eax, dword ptr [edx + 0xb14]
        sub eax, 0x1c0
        mov dword ptr [ebp + 8], eax
        fild dword ptr [ebp + 8]
        fild dword ptr [session_ext_speed_mode_006573f0]
        fdivr dword ptr [edx + 0xaf8]
        fdivp st(1), st
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 8]
        mov edx, dword ptr [ebp - 8]
L_00416ac0_405:
        mov eax, dword ptr [ecx]
        mov dword ptr [eax + 0xb24], edx
        mov eax, dword ptr [ecx]
        mov dword ptr [eax + 0xb50], 2
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [eax + 0xb28]
        test esi, esi
        jne L_00416ac0_42b
        mov dword ptr [eax + 0xb28], edx
L_00416ac0_42b:
        mov esi, dword ptr [ecx]
        mov edi, dword ptr [startup_object_count_005e8ae8]
        xor edx, edx
        xor eax, eax
        mov ebx, dword ptr [esi + 0x520]
        mov dword ptr [ebp + 8], edx
        test edi, edi
        jle L_00416ac0_45d
        mov edx, offset data_00608b38
L_00416ac0_449:
        cmp dword ptr [edx], ebx
        je L_00416ac0_45a
        inc eax
        add edx, 0x10
        cmp eax, edi
        jl L_00416ac0_449
        mov edx, dword ptr [ebp + 8]
        jmp L_00416ac0_45d
L_00416ac0_45a:
        lea edx, [eax + 1]
L_00416ac0_45d:
        mov dword ptr [esi + 0xcd4], edx
        mov eax, dword ptr [ecx]
        mov edx, dword ptr [eax + 0xb24]
        mov dword ptr [eax + 0xcd8], edx
        mov eax, dword ptr [ecx]
        mov edx, dword ptr [eax + 0xb50]
        mov dword ptr [eax + 0xcd0], edx
        mov eax, dword ptr [ecx]
        mov edx, dword ptr [eax + 0xb68]
        mov dword ptr [eax + 0xccc], edx
        mov eax, 0xc98
L_00416ac0_492:
        mov edx, dword ptr [ecx]
        add eax, 4
        cmp eax, 0xcc0
        mov esi, dword ptr [edx + eax - 0x7b8]
        mov dword ptr [edx + eax - 4], esi
        jl L_00416ac0_492
        mov eax, dword ptr [ecx]
        xor edi, edi
        mov dword ptr [eax + 0xcfc], 0x1869f
        mov ebx, dword ptr [session_ext_speed_mode_006573f0]
        test ebx, ebx
        jle L_00416ac0_4ee
        mov esi, 0xb28
L_00416ac0_4c6:
        mov eax, dword ptr [ecx]
        mov edx, dword ptr [eax + 0xcfc]
        cmp edx, dword ptr [eax + esi]
        jle L_00416ac0_4e6
        mov edx, dword ptr [eax + esi]
        test edx, edx
        jle L_00416ac0_4e6
        mov dword ptr [eax + 0xcfc], edx
        mov ebx, dword ptr [session_ext_speed_mode_006573f0]
L_00416ac0_4e6:
        inc edi
        add esi, 4
        cmp edi, ebx
        jl L_00416ac0_4c6
L_00416ac0_4ee:
        xor edi, edi
        test ebx, ebx
        jle L_00416ac0_52c
        mov eax, 0xcdc
L_00416ac0_4f9:
        mov edx, dword ptr [ecx]
        mov esi, dword ptr [edx + eax - 0x1b4]
        mov dword ptr [edx + eax], esi
        mov edx, dword ptr [ecx]
        mov esi, dword ptr [edx + eax]
        mov ebx, dword ptr [edx + 0xcfc]
        cmp esi, ebx
        jge L_00416ac0_51e
        test esi, esi
        je L_00416ac0_51e
        mov dword ptr [edx + 0xcfc], esi
L_00416ac0_51e:
        mov edx, dword ptr [session_ext_speed_mode_006573f0]
        inc edi
        add eax, 4
        cmp edi, edx
        jl L_00416ac0_4f9
L_00416ac0_52c:
        mov eax, dword ptr [ebp - 4]
        mov edx, dword ptr [data_005e8bf8]
        inc eax
        add ecx, 4
        cmp eax, edx
        mov dword ptr [ebp - 4], eax
        jl L_00416ac0_309
L_00416ac0_544:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
