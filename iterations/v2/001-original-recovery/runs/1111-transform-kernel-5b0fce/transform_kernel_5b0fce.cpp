// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_5b0fce.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_005b0fce(int, const float*, float*) {
    __asm {
        push ebx
        push esi
        push edi
        mov esi, dword ptr [esp + 0x10]
        mov ebx, dword ptr [esp + 0x14]
        mov eax, dword ptr [esp + 0x18]
        cmp dword ptr [transform_dispatch_006a3b40], 0
        jne L_005b0ff8
        cmp byte ptr [transform_mmx_path_005deb20], 0
        jne L_005b1002
        cmp byte ptr [transform_sse_path_005deb1c], 0
        jne L_005b100c
L_005b0ff8:
        call transform_matrix_load_a_005b0dc0
        jmp L_005b1260
L_005b1002:
        call transform_matrix_load_b_005b0df3
        jmp L_005b1526
L_005b100c:
        call transform_matrix_load_c_005b0ecc
        jmp L_005b1820
L_005b1260:
        fld dword ptr [ebx]
        fmul dword ptr [edx]
        fld dword ptr [ebx]
        fmul dword ptr [edx + 4]
        fld dword ptr [ebx]
        fmul dword ptr [edx + 8]
        fld dword ptr [ebx + 4]
        fmul dword ptr [edx + 0x14]
        fld dword ptr [ebx + 4]
        fmul dword ptr [edx + 0xc]
        fld dword ptr [ebx + 4]
        fmul dword ptr [edx + 0x10]
        fxch st(2)
        _emit 0xde
        _emit 0xc3
        _emit 0xde
        _emit 0xc4
        _emit 0xde
        _emit 0xc2
        fld dword ptr [ebx + 8]
        fmul dword ptr [edx + 0x20]
        fld dword ptr [ebx + 8]
        fmul dword ptr [edx + 0x18]
        fld dword ptr [ebx + 8]
        fmul dword ptr [edx + 0x1c]
        fxch st(2)
        _emit 0xde
        _emit 0xc3
        _emit 0xde
        _emit 0xc4
        _emit 0xde
        _emit 0xc2
        fadd dword ptr [ecx + 8]
        fxch st(2)
        fadd dword ptr [ecx]
        fxch st(1)
        fadd dword ptr [ecx + 4]
        fld dword ptr [transform_one_005e1980]
        _emit 0xd8
        _emit 0xf3
        add ebx, dword ptr [transform_source_stride_005df35c]
        mov edi, eax
        add eax, dword ptr [transform_destination_stride_005df360]
        fxch st(3)
        fsub dword ptr [transform_depth_bias_005e19a4]
        fxch st(1)
        fmul dword ptr [transform_projection_scale_y_005e19bc]
        fxch st(2)
        fmul dword ptr [transform_projection_scale_x_005e19b8]
        fxch st(1)
        fmul dword ptr [transform_depth_scale_005e19b4]
        fxch st(3)
        fmul st(2), st(0)
        fmul st(1), st(0)
        fstp dword ptr [edi + 0xc]
        fld dword ptr [transform_projection_center_y_005e19c4]
        _emit 0xde
        _emit 0xe2
        fadd dword ptr [transform_projection_center_x_005e19c0]
        fxch st(2)
        fstp dword ptr [edi + 8]
        fstp dword ptr [edi + 4]
        fstp dword ptr [edi]
        dec esi
        jne L_005b1260
        wait
        fnclex
        fldcw word ptr [transform_saved_control_word_006a6548]
        pop edi
        pop esi
        pop ebx
        ret
L_005b1526:
        movq mm0, qword ptr [ebx]
        movd mm1, dword ptr [ebx + 8]
        prefetchw byte ptr [eax]
        movq mm2, qword ptr [edx + 0x20]
        movq mm3, qword ptr [edx + 0x28]
        mov edi, eax
        movq mm4, qword ptr [edx]
        pfmul mm2, mm0
        movq mm5, qword ptr [edx + 8]
        pfmul mm3, mm1
        movq mm6, qword ptr [edx + 0x10]
        pfmul mm4, mm0
        movq mm7, qword ptr [edx + 0x18]
        pfmul mm5, mm1
        pfmul mm6, mm0
        pfadd mm2, mm3
        pfmul mm7, mm1
        pfadd mm4, mm5
        movq mm3, qword ptr [ecx + 8]
        pfacc mm2, mm2
        movd mm5, dword ptr [transform_depth_bias_005e19a4]
        pfadd mm6, mm7
        movd mm7, dword ptr [transform_depth_scale_005e19b4]
        pfadd mm2, mm3
        movq mm3, qword ptr [ecx]
        pfacc mm4, mm6
        movq mm0, mm2
        pfrcp mm1, mm2
        movq mm6, qword ptr [transform_matrix_cache_006a6510]
        pfadd mm4, mm3
        pfrcpit1 mm0, mm1
        add ebx, dword ptr [transform_source_stride_005df35c]
        pfsub mm2, mm5
        pfmul mm4, mm6
        pfrcpit2 mm0, mm1
        add eax, dword ptr [transform_destination_stride_005df360]
        movq mm6, qword ptr [transform_offset_cache_006a6520]
        pfmul mm2, mm7
        movd dword ptr [edi + 0xc], mm0
        pfmul mm4, mm0
        movd dword ptr [edi + 8], mm2
        pfadd mm4, mm6
        dec esi
        movq qword ptr [edi], mm4
        jne L_005b1526
        femms
        pop edi
        pop esi
        pop ebx
        ret
L_005b1820:
        movss xmm0, dword ptr [ebx]
        movss xmm1, dword ptr [ebx + 4]
        movss xmm2, dword ptr [ebx + 8]
        prefetcht0 byte ptr [eax]
        shufps xmm0, xmm0, 0
        shufps xmm1, xmm1, 0
        shufps xmm2, xmm2, 0
        mulps xmm0, xmm4
        mulps xmm1, xmm5
        mulps xmm2, xmm6
        addps xmm0, xmm7
        addps xmm1, xmm2
        addps xmm0, xmm1
        add ebx, dword ptr [transform_source_stride_005df35c]
        mov edi, eax
        add eax, dword ptr [transform_destination_stride_005df360]
        prefetcht0 byte ptr [ebx]
        rcpss xmm1, xmm0
        movaps xmm2, xmm0
        mulss xmm0, xmm1
        mulss xmm0, xmm1
        addss xmm1, xmm1
        subss xmm1, xmm0
        movaps xmm3, xmmword ptr [transform_matrix_cache_006a6510]
        mulps xmm3, xmm2
        subss xmm2, dword ptr [transform_depth_bias_005e19a4]
        mulss xmm2, dword ptr [transform_depth_scale_005e19b4]
        movss dword ptr [edi + 8], xmm2
        shufps xmm1, xmm1, 0
        mulps xmm3, xmm1
        movss dword ptr [edi + 0xc], xmm1
        addps xmm3, xmmword ptr [transform_offset_cache_006a6520]
        movaps xmm0, xmm3
        shufps xmm3, xmm3, 0xaa
        shufps xmm0, xmm0, 0x55
        movss dword ptr [edi], xmm3
        movss dword ptr [edi + 4], xmm0
        dec esi
        jne L_005b1820
        ldmxcsr dword ptr [transform_saved_mxcsr_006a6540]
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
