// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a790.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_secondary_kernel_0055a790(std::int32_t, float*) {
    __asm {
        mov ecx, dword ptr [transform_sec_gate_b_006a3b48]
        mov edx, dword ptr [transform_sec_gate_c_006a3b4c]
        mov eax, dword ptr [transform_sec_flag_006a3b3c]
        mov dword ptr [transform_secondary_row_006a3b2c], ecx
        mov ecx, dword ptr [transform_sec_gate_a_006a3b44]
        mov dword ptr [transform_secondary_byte_dest_006a3b08], edx
        mov edx, dword ptr [esp + 8]
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov dword ptr [transform_cached_mask_005df354], 0xff
        mov dword ptr [transform_secondary_flags_006a3b30], 0
        mov dword ptr [transform_secondary_source_006a3b14], eax
        mov dword ptr [transform_secondary_cursor_006a3b10], ecx
        mov dword ptr [transform_shadow_dest_006a3b18], edx
L_0055a790_052:
        push eax
        mov eax, dword ptr [transform_shadow_dest_006a3b18]
        push eax
        call transform_clip_code_0057d9f0
        mov eax, dword ptr [transform_secondary_source_006a3b14]
        mov esi, dword ptr [transform_cached_mask_005df354]
        mov edx, dword ptr [transform_secondary_flags_006a3b30]
        xor ecx, ecx
        mov cl, byte ptr [eax]
        add esp, 8
        and esi, ecx
        or edx, ecx
        mov ecx, dword ptr [transform_secondary_cursor_006a3b10]
        mov dword ptr [transform_secondary_flags_006a3b30], edx
        mov dword ptr [transform_cached_mask_005df354], esi
        mov ecx, dword ptr [ecx]
        mov edx, ecx
        dec ecx
        test edx, edx
        je L_0055a790_0db
        lea esi, [ecx + 1]
L_0055a790_098:
        mov eax, dword ptr [transform_shadow_dest_006a3b18]
        mov ecx, dword ptr [transform_secondary_row_006a3b2c]
        push 0x10
        push eax
        push ecx
        call heap_copy_dispatch_005323e0
        mov edx, dword ptr [transform_destination_stride_005df360]
        mov eax, dword ptr [transform_secondary_row_006a3b2c]
        mov ecx, dword ptr [transform_secondary_byte_dest_006a3b08]
        add eax, edx
        mov dword ptr [transform_secondary_row_006a3b2c], eax
        mov eax, dword ptr [transform_secondary_source_006a3b14]
        add esp, 0xc
        inc ecx
        mov dl, byte ptr [eax]
        dec esi
        mov byte ptr [ecx - 1], dl
        mov dword ptr [transform_secondary_byte_dest_006a3b08], ecx
        jne L_0055a790_098
L_0055a790_0db:
        mov ecx, dword ptr [transform_destination_stride_005df360]
        mov edx, dword ptr [transform_shadow_dest_006a3b18]
        add edx, ecx
        inc eax
        mov dword ptr [transform_shadow_dest_006a3b18], edx
        mov edx, dword ptr [transform_secondary_cursor_006a3b10]
        add edx, 4
        dec edi
        mov dword ptr [transform_secondary_source_006a3b14], eax
        mov dword ptr [transform_secondary_cursor_006a3b10], edx
        jne L_0055a790_052
        pop edi
        pop esi
        ret
    }
}
}
