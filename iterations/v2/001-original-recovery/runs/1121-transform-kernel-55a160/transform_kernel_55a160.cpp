// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a160.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_0055a160(int, const float*, float*) {
    __asm {
        mov ecx, dword ptr [transform_matrix_006a3b38]
        mov eax, dword ptr [transform_shadow_source_006a3b28]
        mov edx, dword ptr [transform_shadow_src_arg_006a3b24]
        push ebx
        mov ebx, dword ptr [esp + 8]
        push ebp
        push esi
        mov esi, dword ptr [transform_shadow_dest_006a3b18]
        push edi
        mov edi, dword ptr [transform_src_flag_006a3b34]
L_0055a160_025:
        fld dword ptr [ecx + 0x14]
        fmul dword ptr [eax + 4]
        fld dword ptr [ecx + 8]
        fmul dword ptr [eax]
        faddp st(1),st
        fld dword ptr [eax + 8]
        fmul dword ptr [ecx + 0x20]
        faddp st(1),st
        fadd dword ptr [edi + 8]
        fstp dword ptr [esp + 0x14]
        mov ebp, dword ptr [esp + 0x14]
        test ebp, ebp
        je L_0055a160_055
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x14]
        jmp L_0055a160_05b
L_0055a160_055:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_0055a160_05b:
        fld dword ptr [ecx + 0x18]
        fmul dword ptr [eax + 8]
        fld dword ptr [ecx + 0xc]
        fmul dword ptr [eax + 4]
        add edx, 4
        mov ebp, dword ptr [esp + 0x14]
        add edx, 4
        faddp st(1),st
        fld dword ptr [ecx]
        fmul dword ptr [eax]
        add edx, 4
        faddp st(1),st
        fadd dword ptr [edi]
        fst dword ptr [edx - 0xc]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        fmul st,st(1)
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [esi]
        fld dword ptr [ecx + 4]
        fmul dword ptr [eax]
        fld dword ptr [ecx + 0x10]
        fmul dword ptr [eax + 4]
        faddp st(1),st
        fld dword ptr [ecx + 0x1c]
        fmul dword ptr [eax + 8]
        faddp st(1),st
        fadd dword ptr [edi + 4]
        fst dword ptr [edx - 8]
        mov dword ptr [edx - 4], ebp
        mov ebp, dword ptr [transform_source_stride_005df35c]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        add eax, ebp
        mov ebp, dword ptr [transform_destination_stride_005df360]
        fmul st,st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [esi + 4]
        fld dword ptr [esp + 0x14]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [esi + 8]
        fstp dword ptr [esi + 0xc]
        add esi, ebp
        dec ebx
        jne L_0055a160_025
        mov dword ptr [transform_shadow_dest_006a3b18], esi
        pop edi
        pop esi
        pop ebp
        mov dword ptr [transform_shadow_source_006a3b28], eax
        mov dword ptr [transform_shadow_src_arg_006a3b24], edx
        pop ebx
        ret
    }
}
}
