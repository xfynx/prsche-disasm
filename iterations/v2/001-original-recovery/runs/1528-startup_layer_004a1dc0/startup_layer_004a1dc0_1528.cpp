// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004a1dc0_1528.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl symbol_004a1dc0(void*, void*, unsigned int) {
    __asm {
        push ecx
        mov eax, dword ptr [global_006573f8]
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x14]
        xor ebp, ebp
        push edi
        fld dword ptr [esi + 0x98]
        test eax, eax
        je L_004a1dc0_054
        fmul dword ptr [render_surface_half_005b23f0]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004a1dc0_02e
        fchs
L_004a1dc0_02e:
        fld dword ptr [esi + 0x90]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esi + 0x90]
        fnstsw ax
        test ah, 1
        je L_004a1dc0_049
        fchs
L_004a1dc0_049:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004a1dc0_08f
        jmp L_004a1dc0_08d
L_004a1dc0_054:
        fmul dword ptr [const_005b25e8]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004a1dc0_069
        fchs
L_004a1dc0_069:
        fld dword ptr [esi + 0x90]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esi + 0x90]
        fnstsw ax
        test ah, 1
        je L_004a1dc0_084
        fchs
L_004a1dc0_084:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004a1dc0_08f
L_004a1dc0_08d:
        fxch st(1)
L_004a1dc0_08f:
        fmul dword ptr [audio_coded_quarter_005b2468]
        mov edi, dword ptr [esp + 0x14]
        push edi
        fadd st,st(1)
        fstp dword ptr [esp + 0x1c]
        fstp st(0)
        call ff_effect_calc_road_00493980
        fmul dword ptr [startup_scale_005b3284]
        mov ecx, dword ptr [esi + 0xc0]
        add esp, 4
        test ecx, ecx
        fsubr dword ptr [_DAT_005b24a8]
        fmul dword ptr [esi + 0xac]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x98]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        je L_004a1dc0_108
        fld dword ptr [esi + 0x98]
        test ah, 1
        je L_004a1dc0_0e5
        fchs
L_004a1dc0_0e5:
        fcomp dword ptr [esp + 0x14]
        mov edx, 2
        fnstsw ax
        test ah, 0x41
        jne L_004a1dc0_0fe
        cmp byte ptr [edi + 0xd7f], 0x80
        ja L_004a1dc0_136
L_004a1dc0_0fe:
        cmp dword ptr [edi + 0xdbc], edx
        jne L_004a1dc0_13b
        jmp L_004a1dc0_136
L_004a1dc0_108:
        fld dword ptr [esi + 0x98]
        test ah, 1
        je L_004a1dc0_115
        fchs
L_004a1dc0_115:
        fcomp dword ptr [esp + 0x14]
        mov edx, 2
        fnstsw ax
        test ah, 0x41
        jne L_004a1dc0_12e
        cmp byte ptr [edi + 0xd7f], 0x80
        ja L_004a1dc0_136
L_004a1dc0_12e:
        cmp dword ptr [edi + 0xdb8], edx
        jne L_004a1dc0_13b
L_004a1dc0_136:
        mov ebp, 1
L_004a1dc0_13b:
        test ecx, ecx
        jne L_004a1dc0_14e
        cmp ebp, 1
        jne L_004a1dc0_14e
        mov dword ptr [esp + 0xc], 0x40800000
        jmp L_004a1dc0_165
L_004a1dc0_14e:
        mov eax, dword ptr [edi + 0x760]
        mov eax, dword ptr [eax + 0x1c0]
        fld dword ptr [eax*4 + startup_divisor_table_005d0f58]
        fstp dword ptr [esp + 0xc]
L_004a1dc0_165:
        fld dword ptr [esp + 0x18]
        fcomp dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 0x41
        jne L_004a1dc0_29f
        mov eax, dword ptr [edi + 0x558]
        cmp dword ptr [eax + 0x20], 0
        je L_004a1dc0_1b0
        test ecx, ecx
        jne L_004a1dc0_1b0
        fld dword ptr [edi + 0xdc0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [edi + 0xdc0]
        fnstsw ax
        test ah, 1
        je L_004a1dc0_1a3
        fchs
L_004a1dc0_1a3:
        fcomp dword ptr [startup_heading_limit_005b2638]
        fnstsw ax
        test ah, 1
        jne L_004a1dc0_1d1
L_004a1dc0_1b0:
        mov eax, dword ptr [edi + 0xda8]
        test eax, eax
        je L_004a1dc0_216
        cmp dword ptr [esi + 0x8c], 1
        jg L_004a1dc0_1d1
        mov eax, dword ptr [edi + 0x760]
        cmp dword ptr [eax + 0x1c0], edx
        jne L_004a1dc0_216
L_004a1dc0_1d1:
        fld dword ptr [esp + 0x14]
        fdiv dword ptr [esp + 0x18]
        mov dword ptr [esi + 0xb8], 0
        mov al, byte ptr [edi + 0xd82]
        cmp al, dl
        jg L_004a1dc0_1f7
        mov eax, dword ptr [edi + 0xda8]
        test eax, eax
        je L_004a1dc0_205
L_004a1dc0_1f7:
        fld st(0)
        fmul dword ptr [esi + 0x90]
        fstp dword ptr [esi + 0x90]
L_004a1dc0_205:
        fmul dword ptr [esi + 0x98]
        fstp dword ptr [esi + 0x98]
        jmp L_004a1dc0_2a9
L_004a1dc0_216:
        fld dword ptr [esp + 0x18]
        fsub dword ptr [esp + 0x14]
        fld st(0)
        fdiv dword ptr [esp + 0xc]
        fld dword ptr [esp + 0x14]
        fdiv dword ptr [esp + 0xc]
        fst dword ptr [esp + 0xc]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_004a1dc0_23f
        fstp st(0)
        fld dword ptr [esp + 0xc]
L_004a1dc0_23f:
        fld dword ptr [esp + 0x14]
        fsub st,st(1)
        test ecx, ecx
        fdiv dword ptr [esp + 0x18]
        fstp dword ptr [esp + 0x14]
        fstp st(0)
        je L_004a1dc0_25b
        fmul dword ptr [render_surface_half_005b23f0]
        jmp L_004a1dc0_261
L_004a1dc0_25b:
        fmul dword ptr [data_005b240c]
L_004a1dc0_261:
        fld dword ptr [esi + 0xb8]
        fmul dword ptr [sky_select_three_005b2600]
        fadd st,st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esi + 0xb8]
        fstp st(0)
        fld dword ptr [esp + 0x14]
        fmul dword ptr [esi + 0x90]
        fstp dword ptr [esi + 0x90]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [esi + 0x98]
        fstp dword ptr [esi + 0x98]
        jmp L_004a1dc0_2a9
L_004a1dc0_29f:
        mov dword ptr [esi + 0xb8], 0
L_004a1dc0_2a9:
        test ecx, ecx
        jne L_004a1dc0_2c9
        cmp ebp, 1
        jne L_004a1dc0_2c9
        mov ecx, dword ptr [edi + 0x558]
        mov eax, dword ptr [ecx + 0x20]
        test eax, eax
        jne L_004a1dc0_2c9
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esi + 0xb8], edx
L_004a1dc0_2c9:
        fld dword ptr [esi + 0xb8]
        fcom dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_004a1dc0_2e4
        fstp st(0)
        fld dword ptr [_DAT_005b24a8]
L_004a1dc0_2e4:
        fst dword ptr [esi + 0xb8]
        mov eax, dword ptr [edi + 0x558]
        mov ecx, dword ptr [eax + 0x20]
        test ecx, ecx
        je L_004a1dc0_308
        fmul dword ptr [render_surface_half_005b23f0]
        pop edi
        fstp dword ptr [esi + 0xb8]
        pop esi
        pop ebp
        pop ecx
        ret
L_004a1dc0_308:
        pop edi
        pop esi
        fstp st(0)
        pop ebp
        pop ecx
        ret
    }
}
}
