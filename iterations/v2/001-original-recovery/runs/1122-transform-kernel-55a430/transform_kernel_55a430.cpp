// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a430.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_0055a430(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [transform_matrix_006a3b38]
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push ebp
        push esi
        push edi
        mov edi, dword ptr [transform_shadow_enable_006a3b20]
L_0055a430_014:
        mov esi, dword ptr [edi]
        mov ecx, dword ptr [esp + 0x18]
        mov eax, esi
        mov ebp, dword ptr [transform_shadow_arg_006a3b54]
        imul eax, dword ptr [transform_source_stride_005df35c]
        fld dword ptr [eax + ecx + 4]
        fmul dword ptr [edx + 0x14]
        fld dword ptr [eax + ecx + 8]
        fmul dword ptr [edx + 0x20]
        faddp st(1),st
        fld dword ptr [edx + 8]
        add eax, ecx
        mov ecx, esi
        imul ecx, dword ptr [transform_destination_stride_005df360]
        fmul dword ptr [eax]
        faddp st(1),st
        fstp dword ptr [esp + 0x1c]
        lea esi, [esi + esi*2]
        add ecx, ebx
        add edi, 4
        mov dword ptr [transform_shadow_source_006a3b28], eax
        lea esi, [ebp + esi*4]
        mov ebp, dword ptr [esp + 0x1c]
        test ebp, ebp
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        je L_0055a430_07a
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x1c]
        jmp L_0055a430_080
L_0055a430_07a:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_0055a430_080:
        fld dword ptr [edx]
        fmul dword ptr [eax]
        fld dword ptr [edx + 0x18]
        fmul dword ptr [eax + 8]
        add esi, 4
        add esi, 4
        faddp st(1),st
        fld dword ptr [edx + 0xc]
        fmul dword ptr [eax + 4]
        add esi, 4
        mov dword ptr [transform_shadow_src_arg_006a3b24], esi
        faddp st(1),st
        fst dword ptr [esi - 0xc]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        fmul st,st(1)
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [ecx]
        fld dword ptr [eax + 8]
        fmul dword ptr [edx + 0x1c]
        fld dword ptr [eax + 4]
        fmul dword ptr [edx + 0x10]
        faddp st(1),st
        fld dword ptr [edx + 4]
        fmul dword ptr [eax]
        mov eax, dword ptr [esp + 0x1c]
        faddp st(1),st
        fst dword ptr [esi - 8]
        mov dword ptr [esi - 4], eax
        mov eax, dword ptr [esp + 0x14]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        dec eax
        mov dword ptr [esp + 0x14], eax
        fmul st,st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [esp + 0x1c]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [ecx + 8]
        fstp dword ptr [ecx + 0xc]
        jne L_0055a430_014
        mov dword ptr [transform_shadow_enable_006a3b20], edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
