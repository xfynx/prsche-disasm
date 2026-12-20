// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_559da0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_00559da0(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [transform_shadow_source_006a3b28]
        mov eax, dword ptr [transform_shadow_dest_006a3b18]
        push ebx
        push esi
        mov esi, dword ptr [transform_source_stride_005df35c]
        push edi
        mov edi, dword ptr [transform_destination_stride_005df360]
L_00559da0_01e:
        mov ebx, dword ptr [ecx + 8]
        test ebx, ebx
        je L_00559da0_030
        fld dword ptr [ecx + 8]
        fdivr dword ptr [_DAT_005b24a8]
        jmp L_00559da0_036
L_00559da0_030:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_00559da0_036:
        fld dword ptr [transform_projection_scale_x_005e19b8]
        fmul st(0), st(1)
        fmul dword ptr [ecx]
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [eax]
        fld dword ptr [ecx + 4]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        fmul st(0), st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [eax + 4]
        fld dword ptr [ecx + 8]
        fsub dword ptr [transform_depth_bias_005e19a4]
        add ecx, esi
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [eax + 8]
        fstp dword ptr [eax + 0xc]
        add eax, edi
        dec edx
        jne L_00559da0_01e
        pop edi
        pop esi
        mov dword ptr [transform_shadow_dest_006a3b18], eax
        mov dword ptr [transform_shadow_source_006a3b28], ecx
        pop ebx
        ret
    }
}
}
