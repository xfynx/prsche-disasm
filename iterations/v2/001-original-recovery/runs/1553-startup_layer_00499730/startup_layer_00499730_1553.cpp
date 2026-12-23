// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00499730_1553.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl callee_00499730(void* state, int index) {
    __asm {
        mov edx, dword ptr [esp + 4]
        fld dword ptr [edx + 0x3a0]
        fcomp dword ptr [startup_speed_threshold_005b49d8]
        fnstsw ax
        test ah, 1
        je L_00499730_01e
        fld dword ptr [rectangle_zero_005b23f8]
        ret
L_00499730_01e:
        mov eax, dword ptr [esp + 8]
        mov dword ptr [esp + 4], 0
        fld dword ptr [render_surface_half_005b23f0]
        lea ecx, [eax + eax*2]
        shl ecx, 4
        add ecx, eax
        mov eax, dword ptr [edx + ecx*4 + 0x844]
        and eax, 0xf
        lea ecx, [edx + ecx*4]
        cmp eax, 3
        je L_00499730_08c
        cmp eax, 9
        je L_00499730_08c
        cmp eax, 5
        je L_00499730_08c
        cmp eax, 2
        je L_00499730_07a
        cmp eax, 7
        je L_00499730_07a
        cmp eax, 4
        je L_00499730_068
        cmp eax, 0xa
        jne L_00499730_09c
L_00499730_068:
        fstp st(0)
        fld dword ptr [render_surface_half_005b23f0]
        mov dword ptr [esp + 4], 0x3cf5c28f
        jmp L_00499730_09c
L_00499730_07a:
        fstp st(0)
        fld dword ptr [audio_coded_quarter_005b2468]
        mov dword ptr [esp + 4], 0x3cf5c28f
        jmp L_00499730_09c
L_00499730_08c:
        fstp st(0)
        fld dword ptr [startup_scale_two_half_005b2464]
        mov dword ptr [esp + 4], 0x3dcccccd
L_00499730_09c:
        fld dword ptr [edx + 0x35c]
        fmul dword ptr [startup_step_005b24b8]
        fadd dword ptr [ecx + 0x834]
        fst dword ptr [ecx + 0x834]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_00499730_0ca
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        je L_00499730_0db
L_00499730_0ca:
        fld dword ptr [esp + 4]
        fcomp dword ptr [startup_helper_constant_005b27a8]
        fnstsw ax
        test ah, 1
        je L_00499730_13c
L_00499730_0db:
        mov dword ptr [ecx + 0x834], 0
        mov edx, dword ptr [ecx + 0x830]
        mov dword ptr [ecx + 0x82c], edx
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        fld dword ptr [esp + 4]
        fmul dword ptr [startup_scale_sixth_005b49d4]
        mov dword ptr [session_random_product_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and edx, 0xffff
        and eax, 0xffff
        mov dword ptr [esp + 8], eax
        mov dword ptr [session_random_state_005d1028], edx
        fild dword ptr [esp + 8]
        fmul dword ptr [esp + 4]
        fmul dword ptr [startup_fixed_scale_005b253c]
        fsubp st(1),st
        fstp dword ptr [ecx + 0x830]
L_00499730_13c:
        fld dword ptr [ecx + 0x830]
        fsub dword ptr [ecx + 0x82c]
        fld dword ptr [ecx + 0x834]
        fdiv st,st(2)
        fmulp st(1),st
        fadd dword ptr [ecx + 0x82c]
        fstp st(1)
        ret
    }
}
}
