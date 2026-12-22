// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0049d9b0_1514.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl symbol_0049d9b0(void* context) {
    __asm {
        sub esp, 0x10
        mov eax, dword ptr [session_ext_primary_count_005e8ae8]
        push edi
        xor edi, edi
        mov dword ptr [esp + 4], 0
        test eax, eax
        jle L_0049d9b0_126
        push ebx
        push esi
        mov esi, dword ptr [esp + 0x20]
        mov ebx, offset application_player_object_table_005e8b34
L_0049d9b0_026:
        mov ecx, dword ptr [ebx]
        mov edx, dword ptr [esi]
        mov eax, dword ptr [ecx]
        cmp eax, edx
        je L_0049d9b0_113
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [sky_effect_c_fifteen_005b243c]
        fnstsw ax
        test ah, 0x41
        jne L_0049d9b0_113
        lea edx, [esp + 0x10]
        lea eax, [esi + 0x330]
        push edx
        add ecx, 0x330
        push eax
        push ecx
        push 1
        call vec3_sub_batch_00532330
        lea ecx, [esp + 0x20]
        push ecx
        call vec3_length_00532b20
        fstp dword ptr [esp + 0x34]
        fld dword ptr [esi + 0xd60]
        fmul dword ptr [session_tick_scalar_005b2680]
        add esp, 0x14
        fcomp dword ptr [esp + 0x20]
        fnstsw ax
        test ah, 0x41
        jne L_0049d9b0_113
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [session_scale_005b2604]
        fnstsw ax
        test ah, 0x41
        jne L_0049d9b0_113
        lea edx, [esp + 0x10]
        lea eax, [esp + 0x10]
        push edx
        push eax
        call vec3_normalize_005328d0
        lea ecx, [esi + 0x37c]
        lea edx, [esp + 0x18]
        push ecx
        push edx
        call vec3_dot_00532910
        fcom dword ptr [startup_distance_005b4a48]
        add esp, 0x10
        fnstsw ax
        test ah, 0x41
        jne L_0049d9b0_111
        fld dword ptr [esp + 0x20]
        fmul dword ptr [sky_select_three_005b2600]
        fdiv dword ptr [esi + 0xd60]
        fsubr dword ptr [_DAT_005b24a8]
        fxch st(1)
        fsub dword ptr [startup_distance_005b4a48]
        fmul dword ptr [startup_ratio_005b4a44]
        fmul dword ptr [render_surface_half_005b23f0]
        fmulp st(1),st
        fld dword ptr [esp + 0xc]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049d9b0_111
        fstp dword ptr [esp + 0xc]
        jmp L_0049d9b0_113
L_0049d9b0_111:
        fstp st(0)
L_0049d9b0_113:
        mov eax, dword ptr [session_ext_primary_count_005e8ae8]
        inc edi
        add ebx, 4
        cmp edi, eax
        jl L_0049d9b0_026
        pop esi
        pop ebx
L_0049d9b0_126:
        fld dword ptr [_DAT_005b24a8]
        fsub dword ptr [esp + 4]
        pop edi
        add esp, 0x10
        ret
    }
}
}
