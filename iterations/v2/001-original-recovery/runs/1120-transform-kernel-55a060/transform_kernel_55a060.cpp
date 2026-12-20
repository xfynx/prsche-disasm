// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a060.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_0055a060(int, const float*, float*) {
    __asm {
        mov ecx, dword ptr [transform_shadow_depth_006a3b38]
        mov eax, dword ptr [transform_shadow_source_006a3b28]
        mov edx, dword ptr [transform_shadow_src_arg_006a3b24]
        push ebx
        mov ebx, dword ptr [transform_source_stride_005df35c]
        push ebp
        push esi
        mov esi, dword ptr [transform_shadow_dest_006a3b18]
        push edi
        mov edi, dword ptr [esp + 0x14]
L_0055a060_025:
        fld dword ptr [ecx + 0x14]
        fmul dword ptr [eax + 4]
        fld dword ptr [ecx + 8]
        fmul dword ptr [eax]
        faddp st(1),st
        fld dword ptr [eax + 8]
        fmul dword ptr [ecx + 0x20]
        faddp st(1),st
        fstp dword ptr [esp + 0x14]
        mov ebp, dword ptr [esp + 0x14]
        test ebp, ebp
        je L_0055a060_052
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x14]
        jmp L_0055a060_058
L_0055a060_052:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_0055a060_058:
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
        fst dword ptr [edx - 0xc]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        fmul st,st(1)
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [esi]
        fld dword ptr [ecx + 0x10]
        fmul dword ptr [eax + 4]
        fld dword ptr [ecx + 0x1c]
        fmul dword ptr [eax + 8]
        faddp st(1),st
        fld dword ptr [ecx + 4]
        fmul dword ptr [eax]
        add eax, ebx
        faddp st(1),st
        fst dword ptr [edx - 8]
        mov dword ptr [edx - 4], ebp
        mov ebp, dword ptr [transform_destination_stride_005df360]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        fmul st,st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [esi + 4]
        fld dword ptr [esp + 0x14]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [esi + 8]
        fstp dword ptr [esi + 0xc]
        add esi, ebp
        dec edi
        jne L_0055a060_025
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
