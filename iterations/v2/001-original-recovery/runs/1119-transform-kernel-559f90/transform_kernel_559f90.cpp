// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_559f90.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_00559f90(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [transform_shadow_source_006a3b28]
        mov ecx, dword ptr [transform_shadow_dest_006a3b18]
        mov eax, dword ptr [transform_shadow_src_arg_006a3b24]
        push ebx
        mov ebx, dword ptr [transform_source_stride_005df35c]
        push ebp
        push esi
        mov esi, dword ptr [transform_src_flag_006a3b34]
        push edi
        mov edi, dword ptr [esp + 0x14]
L_00559f90_025:
        fld dword ptr [edx + 8]
        fadd dword ptr [esi + 8]
        fstp dword ptr [esp + 0x14]
        mov ebp, dword ptr [esp + 0x14]
        test ebp, ebp
        je L_00559f90_043
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x14]
        jmp L_00559f90_049
L_00559f90_043:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_00559f90_049:
        fld dword ptr [esi]
        fadd dword ptr [edx]
        fst dword ptr [eax]
        add eax, 4
        mov ebp, dword ptr [esp + 0x14]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        add eax, 4
        add eax, 4
        fmul st,st(1)
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [ecx]
        fld dword ptr [edx + 4]
        fadd dword ptr [esi + 4]
        fst dword ptr [eax - 8]
        mov dword ptr [eax - 4], ebp
        mov ebp, dword ptr [transform_destination_stride_005df360]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        add edx, ebx
        fmul st,st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [esp + 0x14]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [ecx + 8]
        fstp dword ptr [ecx + 0xc]
        add ecx, ebp
        dec edi
        jne L_00559f90_025
        pop edi
        pop esi
        pop ebp
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        mov dword ptr [transform_shadow_source_006a3b28], edx
        mov dword ptr [transform_shadow_src_arg_006a3b24], eax
        pop ebx
        ret
    }
}
}
