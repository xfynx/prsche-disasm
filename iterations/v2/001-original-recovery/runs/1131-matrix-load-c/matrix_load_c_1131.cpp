// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "matrix_load_c_1131.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_matrix_load_c_005b0ecc() {
    __asm {
        cmp dword ptr [transform_matrix_dirty_006a3b5c], 0
        je L_005b0ecc_052
        mov ecx, dword ptr [transform_matrix_006a3b38]
        mov edi, offset transform_matrix_scratch_006a64d0
        mov dword ptr [transform_matrix_dirty_006a3b5c], 0
        mov edx, dword ptr [ecx]
        mov dword ptr [edi + 8], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [edi + 4], edx
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [edi], edx
        mov edx, dword ptr [ecx + 0xc]
        mov dword ptr [edi + 0x18], edx
        mov edx, dword ptr [ecx + 0x10]
        mov dword ptr [edi + 0x14], edx
        mov edx, dword ptr [ecx + 0x14]
        mov dword ptr [edi + 0x10], edx
        mov edx, dword ptr [ecx + 0x18]
        mov dword ptr [edi + 0x28], edx
        mov edx, dword ptr [ecx + 0x1c]
        mov dword ptr [edi + 0x24], edx
        mov edx, dword ptr [ecx + 0x20]
        mov dword ptr [edi + 0x20], edx
L_005b0ecc_052:
        cmp dword ptr [transform_offset_dirty_006a3b58], 0
        je L_005b0ecc_080
        mov ecx, dword ptr [transform_src_flag_006a3b34]
        mov edi, offset transform_offset_scratch_006a6500
        mov dword ptr [transform_offset_dirty_006a3b58], 0
        mov edx, dword ptr [ecx]
        mov dword ptr [edi + 8], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [edi + 4], edx
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [edi], edx
L_005b0ecc_080:
        cmp dword ptr [transform_cache_dirty_005e19c8], 0
        je L_005b0ecc_0c9
        mov dword ptr [transform_cache_dirty_005e19c8], 0
        mov edx, dword ptr [transform_projection_scale_x_005e19b8]
        mov dword ptr [transform_matrix_cache_006a6518], edx
        mov edx, dword ptr [transform_projection_scale_y_005e19bc]
        xor edx, 0x80000000
        mov dword ptr [transform_matrix_cache_006a6514], edx
        mov edx, dword ptr [transform_projection_center_x_005e19c0]
        mov dword ptr [transform_offset_cache_006a6528], edx
        mov edx, dword ptr [transform_projection_center_y_005e19c4]
        mov dword ptr [transform_offset_cache_006a6524], edx
L_005b0ecc_0c9:
        stmxcsr dword ptr [transform_saved_mxcsr_006a6540]
        mov edx, dword ptr [transform_saved_mxcsr_006a6540]
        or edx, 0x9f80
        mov dword ptr [transform_active_mxcsr_006a6544], edx
        ldmxcsr dword ptr [transform_active_mxcsr_006a6544]
        mov edx, offset transform_matrix_scratch_006a64d0
        mov ecx, offset transform_offset_scratch_006a6500
        movaps xmm4, xmmword ptr [edx]
        movaps xmm5, xmmword ptr [edx + 0x10]
        movaps xmm6, xmmword ptr [edx + 0x20]
        movaps xmm7, xmmword ptr [ecx]
        ret
    }
}
}
