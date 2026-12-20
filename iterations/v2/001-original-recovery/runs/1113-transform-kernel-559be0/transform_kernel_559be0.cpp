// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_559be0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_00559be0(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [transform_shadow_enable_006a3b20]
        push ebx
        mov ebx, dword ptr [transform_source_stride_005df35c]
        push ebp
        mov ebp, dword ptr [esp + 0xc]
        push esi
        mov esi, dword ptr [esp + 0x18]
        push edi
        mov edi, dword ptr [esp + 0x18]
L_00559be0_01c:
        mov ecx, dword ptr [edx]
        add edx, 4
        mov eax, ecx
        imul ecx, dword ptr [transform_destination_stride_005df360]
        imul eax, ebx
        add eax, edi
        add ecx, esi
        mov dword ptr [transform_shadow_source_006a3b28], eax
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        cmp dword ptr [eax + 8], 0
        je L_00559be0_04d
        fld dword ptr [eax + 8]
        fdivr dword ptr [_DAT_005b24a8]
        jmp L_00559be0_053
L_00559be0_04d:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_00559be0_053:
        fld dword ptr [transform_projection_scale_x_005e19b8]
        fmul st,st(1)
        dec ebp
        fmul dword ptr [eax]
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [ecx]
        fld dword ptr [eax + 4]
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        fmul st,st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [eax + 8]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [ecx + 8]
        fstp dword ptr [ecx + 0xc]
        jne L_00559be0_01c
        pop edi
        pop esi
        pop ebp
        mov dword ptr [transform_shadow_enable_006a3b20], edx
        pop ebx
        ret
    }
}
}
