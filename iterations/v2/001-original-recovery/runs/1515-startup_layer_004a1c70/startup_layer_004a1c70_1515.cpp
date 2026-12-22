// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004a1c70_1515.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl symbol_004a1c70(void* a, void* b, unsigned int c) {
    __asm {
        push ecx
        push esi
        mov esi, dword ptr [esp + 0xc]
        push esi
        call ff_effect_calc_road_00493980
        fmul dword ptr [startup_scale_005b3284]
        mov ecx, dword ptr [esp + 0x14]
        add esp, 4
        fsubr dword ptr [_DAT_005b24a8]
        fmul dword ptr [ecx + 0xac]
        fstp dword ptr [esp + 0xc]
        fld dword ptr [ecx + 0x9c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0x9c]
        fnstsw ax
        test ah, 1
        je L_004a1c70_044
        fchs
L_004a1c70_044:
        fld dword ptr [ecx + 0xa4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0xa4]
        fnstsw ax
        test ah, 1
        je L_004a1c70_05f
        fchs
L_004a1c70_05f:
        fld st(1)
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004a1c70_074
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        jmp L_004a1c70_07e
L_004a1c70_074:
        fld st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_004a1c70_07e:
        mov eax, dword ptr [esi + 0x760]
        pop esi
        fst dword ptr [esp + 0xc]
        mov edx, dword ptr [eax + 0x1c0]
        fld dword ptr [esp + 8]
        fdiv dword ptr [edx*4 + startup_divisor_table_005d0f58]
        fsubr dword ptr [esp + 8]
        fstp dword ptr [esp]
        fcom dword ptr [esp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_004a1c70_0cf
        fld st(0)
        fsub dword ptr [esp + 8]
        fld dword ptr [ecx + 0xb8]
        fmul dword ptr [sky_select_three_005b2600]
        faddp st(1),st
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [ecx + 0xb8]
        jmp L_004a1c70_0d9
L_004a1c70_0cf:
        mov dword ptr [ecx + 0xb8], 0
L_004a1c70_0d9:
        fld dword ptr [ecx + 0xb8]
        fmul dword ptr [startup_factor_005b49b4]
        fcom dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_004a1c70_0fa
        fstp st(0)
        fld dword ptr [_DAT_005b24a8]
L_004a1c70_0fa:
        fstp dword ptr [ecx + 0xb8]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004a1c70_10f
        fchs
L_004a1c70_10f:
        fcomp dword ptr [startup_helper_constant_005b27a8]
        fnstsw ax
        test ah, 0x41
        jne L_004a1c70_126
        fstp st(0)
        fld dword ptr [esp]
        fdiv dword ptr [esp + 0xc]
L_004a1c70_126:
        fld st(0)
        fmul dword ptr [ecx + 0x9c]
        fstp dword ptr [ecx + 0x90]
        fmul dword ptr [ecx + 0xa4]
        fstp dword ptr [ecx + 0x98]
        pop ecx
        ret
    }
}
}
