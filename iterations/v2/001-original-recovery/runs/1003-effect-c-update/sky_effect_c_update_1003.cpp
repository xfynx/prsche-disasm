// Original Porsche.exe 0045c790..0045ca88, 761B. Label-only vtable slot 0.
// Literal instruction-preserving C++/MSVC-x86 translation. Typed canonical
// callees and data replace addresses; stack, x87 operation order and branches
// remain original. Retires 15 wrappers, then computes spawn densities and
// randomized edge positions. Null outer allocation still increments +0x68;
// null inner allocation leaves a wrapper with a null child, as in the PE.
#include "sky_effect_c_update_1003.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original x87 and register ABI require MSVC x86
#endif
namespace porsche {
const float sky_effect_c_rate_005b38f4 = 0.0002f;
const float sky_effect_c_angle_bias_005b2790 = 45.0f;
const float sky_effect_c_angle_scale_005b3ec8 = 0.011111111380159854888916015625f;
__declspec(naked) void __fastcall sky_effect_c_update_0045c790(void*,void*,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t) {
    __asm {
        sub esp, 0x30
        mov eax, dword ptr [esp + 0x3c]
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x48]
        push esi
        mov esi, ecx
        push edi
        push ebp
        mov ecx, dword ptr [esi + 0x70]
        push eax
        call sky_owned_block_update_0045df50
        lea ebx, [esi + 0x2c]
        mov dword ptr [esp + 0x10], 0xf
L_026:
        mov eax, dword ptr [ebx]
        test eax, eax
        je L_06d
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x4c]
        push ebp
        push eax
        mov eax, dword ptr [esp + 0x4c]
        mov edx, dword ptr [ecx]
        push eax
        call dword ptr [edx]
        mov edi, dword ptr [ebx]
        mov ecx, dword ptr [edi]
        mov al, byte ptr [ecx + 0x4c]
        test al, al
        je L_06d
        test edi, edi
        je L_060
        test ecx, ecx
        je L_057
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_057:
        push edi
        call application_release_0059f050
        add esp, 4
L_060:
        mov dword ptr [ebx], 0
        mov eax, dword ptr [esi + 0x68]
        dec eax
        mov dword ptr [esi + 0x68], eax
L_06d:
        mov eax, dword ptr [esp + 0x10]
        add ebx, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_026
        mov eax, dword ptr [esi + 0xa0]
        mov dword ptr [esp + 0x14], 0
        test eax, eax
        jle L_2ef
        fld dword ptr [_DAT_005b24a8]
        fsub dword ptr [esp + 0x4c]
        lea edi, [esi + 0xbc]
        fstp dword ptr [esp + 0x10]
L_0a5:
        fld dword ptr [esp + 0x10]
        fmul dword ptr [edi - 0x18]
        fld dword ptr [esp + 0x4c]
        fmul dword ptr [edi - 0xc]
        faddp st(1), st(0)
        fmul dword ptr [sky_effect_c_rate_005b38f4]
        fstp dword ptr [edi]
        cmp dword ptr [esi + 0x68], 0xf
        jge L_2d5
        call rand_unit_005561d0
        fild dword ptr [esp + 0x50]
        fmul dword ptr [edi]
        fxch st(1)
        fcompp
        fnstsw ax
        test ah, 1
        je L_2d5
        or edx, 0xffffffff
        xor eax, eax
        mov dword ptr [esp + 0x44], edx
        lea ecx, [esi + 0x2c]
L_0ed:
        cmp dword ptr [esp + 0x44], edx
        jne L_105
        cmp dword ptr [ecx], 0
        jne L_0fc
        mov dword ptr [esp + 0x44], eax
L_0fc:
        inc eax
        add ecx, 4
        cmp eax, 0xf
        jl L_0ed
L_105:
        fld dword ptr [esp + 0x10]
        fmul dword ptr [esi + 0xe8]
        fld dword ptr [esp + 0x4c]
        fmul dword ptr [esi + 0xec]
        faddp st(1), st(0)
        fadd dword ptr [sky_effect_c_angle_bias_005b2790]
        fmul dword ptr [sky_effect_c_angle_scale_005b3ec8]
        fld dword ptr [edi + 0xc]
        fchs
        call audio_stream_ftol_005a0f98
        fld dword ptr [edi + 0x18]
        fchs
        mov dword ptr [esp + 0x18], eax
        call audio_stream_ftol_005a0f98
        fld dword ptr [sky_effect_c_fifteen_005b243c]
        fsub dword ptr [edi + 0xc]
        mov dword ptr [esp + 0x1c], eax
        call audio_stream_ftol_005a0f98
        fld dword ptr [sky_effect_c_fifteen_005b243c]
        fsub dword ptr [edi + 0x18]
        mov ebx, eax
        call audio_stream_ftol_005a0f98
        fcom dword ptr [_DAT_005b24a8]
        mov ebp, eax
        fnstsw ax
        test ah, 1
        je L_189
        fstp st(0)
        call rand_unit_005561d0
        inc ebx
        mov dword ptr [esp + 0x18], ebx
        fimul dword ptr [esp + 0x18]
        call audio_stream_ftol_005a0f98
        mov ebx, eax
        jmp L_1e9
L_189:
        fcom dword ptr [sky_block_minimum_005b2580]
        fnstsw ax
        test ah, 1
        je L_1ac
        mov ebx, dword ptr [esp + 0x18]
        fstp st(0)
        call rand_unit_005561d0
        inc ebp
        mov dword ptr [esp + 0x18], ebp
        fimul dword ptr [esp + 0x18]
        jmp L_1e2
L_1ac:
        fcomp dword ptr [sky_select_three_005b2600]
        fnstsw ax
        test ah, 1
        je L_1d4
        call rand_unit_005561d0
        inc ebx
        mov dword ptr [esp + 0x18], ebx
        fimul dword ptr [esp + 0x18]
        call audio_stream_ftol_005a0f98
        mov ebp, dword ptr [esp + 0x1c]
        mov ebx, eax
        jmp L_1e9
L_1d4:
        call rand_unit_005561d0
        inc ebp
        mov dword ptr [esp + 0x1c], ebp
        fimul dword ptr [esp + 0x1c]
L_1e2:
        call audio_stream_ftol_005a0f98
        mov ebp, eax
L_1e9:
        push 8
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x38], eax
        test eax, eax
        je L_2c4
        mov eax, dword ptr [esi + 0xf4]
        mov ecx, dword ptr [esi + 0xec]
        mov edx, dword ptr [esi + 0xe4]
        mov dword ptr [esp + 0x20], eax
        mov eax, dword ptr [esi + 0xf0]
        mov dword ptr [esp + 0x24], ecx
        mov ecx, dword ptr [esi + 0xe8]
        mov dword ptr [esp + 0x28], edx
        mov edx, dword ptr [esi + 0xe0]
        mov dword ptr [esp + 0x2c], eax
        fld dword ptr [edi + 0x18]
        mov dword ptr [esp + 0x30], ecx
        mov dword ptr [esp + 0x34], edx
        call audio_stream_ftol_005a0f98
        fld dword ptr [edi + 0xc]
        mov dword ptr [esp + 0x1c], eax
        call audio_stream_ftol_005a0f98
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [edi - 0x34]
        push 0x88
        mov dword ptr [esp + 0x40], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_2b1
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x24]
        push ecx
        mov ecx, dword ptr [esp + 0x2c]
        push edx
        mov edx, dword ptr [esp + 0x34]
        push ecx
        mov ecx, dword ptr [esp + 0x3c]
        push edx
        mov edx, dword ptr [esp + 0x44]
        push ecx
        mov ecx, dword ptr [esp + 0x30]
        push edx
        mov edx, dword ptr [esp + 0x30]
        push ecx
        push edx
        push ebp
        push ebx
        push 0xf
        push 2
        mov ecx, eax
        call sky_vertex_slot_0045f470
        mov ecx, dword ptr [esp + 0x38]
        mov dword ptr [ecx], eax
        mov eax, dword ptr [esp + 0x3c]
        mov dword ptr [ecx + 4], eax
        mov eax, ecx
        jmp L_2c6
L_2b1:
        mov ecx, dword ptr [esp + 0x38]
        xor eax, eax
        mov dword ptr [ecx], eax
        mov eax, dword ptr [esp + 0x3c]
        mov dword ptr [ecx + 4], eax
        mov eax, ecx
        jmp L_2c6
L_2c4:
        xor eax, eax
L_2c6:
        mov ecx, dword ptr [esp + 0x44]
        mov dword ptr [esi + ecx*4 + 0x2c], eax
        mov eax, dword ptr [esi + 0x68]
        inc eax
        mov dword ptr [esi + 0x68], eax
L_2d5:
        mov eax, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esi + 0xa0]
        inc eax
        add edi, 4
        cmp eax, ecx
        mov dword ptr [esp + 0x14], eax
        jl L_0a5
L_2ef:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x30
        ret 0x10
    }
}
}
