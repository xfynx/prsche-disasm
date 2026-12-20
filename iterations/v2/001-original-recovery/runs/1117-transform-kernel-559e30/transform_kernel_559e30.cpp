// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_559e30.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_00559e30(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [transform_src_flag_006a3b34]
        mov ecx, dword ptr [transform_shadow_source_006a3b28]
        mov eax, dword ptr [transform_shadow_dest_006a3b18]
        push ebx
        mov ebx, dword ptr [transform_destination_stride_005df360]
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x10]
        push edi
        mov edi, dword ptr [transform_source_stride_005df35c]
L_00559e30_025:
        fld dword ptr [ecx + 8]
        fadd dword ptr [edx + 8]
        fstp dword ptr [esp + 0x14]
        mov ebp, dword ptr [esp + 0x14]
        test ebp, ebp
        je L_00559e30_043
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x14]
        jmp L_00559e30_049
L_00559e30_043:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_00559e30_049:
        fld dword ptr [edx]
        fadd dword ptr [ecx]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        fmul st(0), st(1)
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [eax]
        fld dword ptr [ecx + 4]
        fadd dword ptr [edx + 4]
        add ecx, edi
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        fmul st(0), st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [eax + 4]
        fld dword ptr [esp + 0x14]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [eax + 8]
        fstp dword ptr [eax + 0xc]
        add eax, ebx
        dec esi
        jne L_00559e30_025
        pop edi
        pop esi
        pop ebp
        mov dword ptr [transform_shadow_dest_006a3b18], eax
        mov dword ptr [transform_shadow_source_006a3b28], ecx
        pop ebx
        ret
    }
}
}
