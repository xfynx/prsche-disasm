// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a550.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_0055a550(int, const float*, float*) {
    __asm {
        push ecx
        mov edx, dword ptr [transform_matrix_006a3b38]
        push ebx
        mov ebx, dword ptr [transform_shadow_enable_006a3b20]
        push ebp
        push esi
        push edi
        mov edi, dword ptr [transform_src_flag_006a3b34]
L_0055a550_017:
        mov esi, dword ptr [ebx]
        mov ecx, dword ptr [esp + 0x1c]
        mov eax, esi
        mov ebp, dword ptr [esp + 0x20]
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
        fadd dword ptr [edi + 8]
        add ecx, ebp
        mov ebp, dword ptr [transform_shadow_arg_006a3b54]
        fstp dword ptr [esp + 0x10]
        lea esi, [esi + esi*2]
        add ebx, 4
        mov dword ptr [transform_shadow_source_006a3b28], eax
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        lea esi, [ebp + esi*4]
        mov ebp, dword ptr [esp + 0x10]
        test ebp, ebp
        je L_0055a550_084
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x10]
        jmp L_0055a550_08a
L_0055a550_084:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_0055a550_08a:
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
        fadd dword ptr [edi]
        fst dword ptr [esi - 0xc]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        fmul st,st(1)
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [ecx]
        fld dword ptr [edx + 0x1c]
        fmul dword ptr [eax + 8]
        fld dword ptr [edx + 0x10]
        fmul dword ptr [eax + 4]
        faddp st(1),st
        fld dword ptr [edx + 4]
        fmul dword ptr [eax]
        mov eax, dword ptr [esp + 0x10]
        faddp st(1),st
        fadd dword ptr [edi + 4]
        fst dword ptr [esi - 8]
        mov dword ptr [esi - 4], eax
        mov eax, dword ptr [esp + 0x18]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        dec eax
        mov dword ptr [esp + 0x18], eax
        fmul st,st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [esp + 0x10]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [ecx + 8]
        fstp dword ptr [ecx + 0xc]
        jne L_0055a550_017
        pop edi
        pop esi
        mov dword ptr [transform_shadow_enable_006a3b20], ebx
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
