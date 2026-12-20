// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a270.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_0055a270(int, const float*, float*) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push ebp
        push esi
        mov esi, dword ptr [transform_shadow_enable_006a3b20]
        push edi
        mov edi, dword ptr [esp + 0x1c]
L_0055a270_012:
        mov edx, dword ptr [esi]
        mov ebp, dword ptr [transform_shadow_arg_006a3b54]
        mov eax, edx
        mov ecx, edx
        imul eax, dword ptr [transform_source_stride_005df35c]
        imul ecx, dword ptr [transform_destination_stride_005df360]
        lea edx, [edx + edx*2]
        add eax, ebx
        add ecx, edi
        add esi, 4
        lea edx, [ebp + edx*4]
        mov ebp, dword ptr [eax + 8]
        test ebp, ebp
        mov dword ptr [transform_shadow_source_006a3b28], eax
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        je L_0055a270_057
        fld dword ptr [eax + 8]
        fdivr dword ptr [_DAT_005b24a8]
        jmp L_0055a270_05d
L_0055a270_057:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_0055a270_05d:
        fld dword ptr [eax]
        fst dword ptr [edx]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        add edx, 4
        add edx, 4
        fmul st(0), st(1)
        add edx, 4
        mov dword ptr [transform_shadow_src_arg_006a3b24], edx
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [ecx]
        fld dword ptr [eax + 4]
        fst dword ptr [edx - 8]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        fmul st(0), st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [eax + 8]
        fst dword ptr [edx - 4]
        fsub dword ptr [transform_depth_bias_005e19a4]
        mov eax, dword ptr [esp + 0x14]
        dec eax
        fmul dword ptr [transform_depth_scale_005e19b4]
        mov dword ptr [esp + 0x14], eax
        fstp dword ptr [ecx + 8]
        fstp dword ptr [ecx + 0xc]
        jne L_0055a270_012
        mov dword ptr [transform_shadow_enable_006a3b20], esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
