// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00462b80_1527.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_slot_update_00462b80(unsigned int, float) {
    __asm {
        push ecx
        mov eax, dword ptr [frame_reset_word_00606a98]
        mov dword ptr [esp], 0x42160000
        fld dword ptr [render_surface_half_005b23f0]
        test eax, eax
        je L_00462b80_025
        mov eax, dword ptr [fe_loop_word_00606870]
        test eax, eax
        je L_00462b80_2a3
L_00462b80_025:
        mov eax, dword ptr [entry_fe_frame_word_00606ad4]
        test eax, eax
        jne L_00462b80_2a3
        mov eax, dword ptr [esp + 8]
        mov ecx, eax
        shl ecx, 5
        add ecx, eax
        lea ecx, [eax + ecx*2]
        shl ecx, 2
        mov eax, dword ptr [ecx + startup_slot_table_00627eb4.active_08]
        test eax, eax
        je L_00462b80_1cc
        fld dword ptr [esp + 0xc]
        fcom dword ptr [ecx + startup_slot_table_00627eb4.limit_0c]
        fnstsw ax
        test ah, 1
        jne L_00462b80_2a1
        fld st(0)
        fmul dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        fmul dword ptr [startup_slot_scale_005b3f70]
        fld dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        fcomp dword ptr [startup_slot_limit_005b3c9c]
        fnstsw ax
        test ah, 0x41
        jne L_00462b80_09e
        fld st(1)
        fsubrp st(1),st
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00462b80_09a
        fchs
L_00462b80_09a:
        faddp st(1),st
        jmp L_00462b80_0cc
L_00462b80_09e:
        fld dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        fcomp dword ptr [startup_slot_limit_005b3c9c]
        fnstsw ax
        test ah, 1
        je L_00462b80_0ca
        fld st(1)
        fsubrp st(1),st
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00462b80_0c4
        fchs
L_00462b80_0c4:
        fxch st(1)
        fsub st,st(1)
        fxch st(1)
L_00462b80_0ca:
        fstp st(0)
L_00462b80_0cc:
        fld dword ptr [ecx + startup_slot_table_00627eb4.limit_0c]
        fsubr st,st(1)
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00462b80_0e3
        fchs
L_00462b80_0e3:
        fmul dword ptr [ecx + startup_slot_table_00627eb4.value_10]
        fld dword ptr [ecx + startup_slot_table_00627eb4.limit_0c]
        fcomp st(2)
        fnstsw ax
        test ah, 1
        je L_00462b80_0fe
        fld st(1)
        fsubrp st(1),st
        jmp L_00462b80_117
L_00462b80_0fe:
        fld dword ptr [ecx + startup_slot_table_00627eb4.limit_0c]
        fcomp st(2)
        fnstsw ax
        test ah, 0x41
        jne L_00462b80_111
        fadd st,st(1)
        jmp L_00462b80_117
L_00462b80_111:
        fstp st(0)
        fld dword ptr [esp + 8]
L_00462b80_117:
        fmul dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        fdiv st,st(1)
        fstp dword ptr [esp]
        fstp st(0)
        fld dword ptr [esp]
        fcomp dword ptr [startup_slot_limit_005b3c9c]
        fnstsw ax
        test ah, 1
        je L_00462b80_163
        fstp st(0)
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp]
        fld dword ptr [startup_slot_limit_005b3c9c]
        fsub dword ptr [esp]
        fmulp st(1),st
        fcom dword ptr [session_outer_threshold_005b23f4]
        fnstsw ax
        test ah, 0x41
        je L_00462b80_163
        fstp st(0)
        fld dword ptr [session_outer_threshold_005b23f4]
L_00462b80_163:
        fld dword ptr [ecx + startup_slot_table_00627eb4.step_14]
        fld dword ptr [ecx + startup_slot_table_00627eb4.value_10]
        fsubr qword ptr [audio_resampler_scalar_005b2750]
        fmulp st(1),st
        fadd dword ptr [ecx + startup_slot_table_00627eb4.value_10]
        fcom qword ptr [audio_resampler_scalar_005b2750]
        fnstsw ax
        test ah, 1
        je L_00462b80_199
        fld st(0)
        fcomp qword ptr [startup_slot_floor_005b3f78]
        fnstsw ax
        test ah, 0x41
        jne L_00462b80_1b9
L_00462b80_199:
        fcom qword ptr [audio_resampler_scalar_005b2750]
        fnstsw ax
        test ah, 1
        jne L_00462b80_1c1
        fstp st(0)
        fld qword ptr [audio_resampler_scalar_005b2750]
        fstp dword ptr [ecx + startup_slot_table_00627eb4.value_10]
        jmp L_00462b80_28f
L_00462b80_1b9:
        fstp st(0)
        fld qword ptr [startup_slot_floor_005b3f78]
L_00462b80_1c1:
        fstp dword ptr [ecx + startup_slot_table_00627eb4.value_10]
        jmp L_00462b80_28f
L_00462b80_1cc:
        mov eax, dword ptr [ecx + startup_slot_table_00627eb4.flag_00]
        test eax, eax
        je L_00462b80_28f
        fld dword ptr [ecx + startup_slot_table_00627eb4.value_10]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00462b80_203
        mov edx, dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        mov dword ptr [ecx + startup_slot_table_00627eb4.cached_24], edx
        mov dword ptr [ecx + startup_slot_table_00627eb4.value_10], 0
L_00462b80_203:
        fld dword ptr [ecx + startup_slot_table_00627eb4.cached_24]
        fst dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        fcom dword ptr [ecx + startup_slot_table_00627eb4.bound_44]
        fnstsw ax
        test ah, 1
        je L_00462b80_22a
        fadd dword ptr [ecx + startup_slot_table_00627eb4.step_14]
        fstp dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        jmp L_00462b80_247
L_00462b80_22a:
        fcom dword ptr [ecx + startup_slot_table_00627eb4.bound_44]
        fnstsw ax
        test ah, 0x41
        jne L_00462b80_245
        fsub dword ptr [ecx + startup_slot_table_00627eb4.step_14]
        fstp dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        jmp L_00462b80_247
L_00462b80_245:
        fstp st(0)
L_00462b80_247:
        mov eax, dword ptr [ecx + startup_slot_table_00627eb4.scale_04]
        mov dword ptr [esp], eax
        fld dword ptr [esp]
        fcomp dword ptr [startup_slot_limit_005b3c9c]
        fnstsw ax
        test ah, 1
        je L_00462b80_28f
        fstp st(0)
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp]
        fld dword ptr [startup_slot_limit_005b3c9c]
        fsub dword ptr [esp]
        fmulp st(1),st
        fcom dword ptr [session_outer_threshold_005b23f4]
        fnstsw ax
        test ah, 0x41
        je L_00462b80_28f
        fstp st(0)
        fld dword ptr [session_outer_threshold_005b23f4]
L_00462b80_28f:
        mov edx, dword ptr [esp]
        mov dword ptr [ecx + startup_slot_table_00627eb4.cached_24], edx
        fstp dword ptr [ecx + startup_slot_table_00627eb4.result_28]
        pop ecx
        ret
L_00462b80_2a1:
        fstp st(0)
L_00462b80_2a3:
        fstp st(0)
        pop ecx
        ret
    }
}
}
