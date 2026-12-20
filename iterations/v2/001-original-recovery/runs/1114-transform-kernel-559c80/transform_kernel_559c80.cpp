// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_559c80.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_00559c80(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [transform_shadow_enable_006a3b20]
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push ebp
        push esi
        mov esi, dword ptr [transform_src_flag_006a3b34]
        push edi
        mov edi, dword ptr [esp + 0x1c]
L_00559c80_018:
        mov ecx, dword ptr [edx]
        add edx, 4
        mov eax, ecx
        imul ecx, dword ptr [transform_destination_stride_005df360]
        imul eax, dword ptr [transform_source_stride_005df35c]
        fld dword ptr [eax + ebx + 8]
        fadd dword ptr [esi + 8]
        fstp dword ptr [esp + 0x1c]
        add eax, ebx
        mov ebp, dword ptr [esp + 0x1c]
        add ecx, edi
        mov dword ptr [transform_shadow_source_006a3b28], eax
        test ebp, ebp
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        je L_00559c80_05b
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x1c]
        jmp L_00559c80_061
L_00559c80_05b:
        fld dword ptr [transform_zero_reciprocal_005b2764]
L_00559c80_061:
        fld dword ptr [esi]
        fadd dword ptr [eax]
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        fmul st(0), st(1)
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fstp dword ptr [ecx]
        fld dword ptr [eax + 4]
        fadd dword ptr [esi + 4]
        mov eax, dword ptr [esp + 0x14]
        dec eax
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        mov dword ptr [esp + 0x14], eax
        fmul st(0), st(1)
        fsubr dword ptr [transform_projection_center_y_005e19c4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [esp + 0x1c]
        fsub dword ptr [transform_depth_bias_005e19a4]
        fmul dword ptr [transform_depth_scale_005e19b4]
        fstp dword ptr [ecx + 8]
        fstp dword ptr [ecx + 0xc]
        jne L_00559c80_018
        pop edi
        pop esi
        pop ebp
        mov dword ptr [transform_shadow_enable_006a3b20], edx
        pop ebx
        ret
    }
}
}
