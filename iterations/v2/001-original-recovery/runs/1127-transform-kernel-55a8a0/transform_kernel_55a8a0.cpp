// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a8a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_secondary_kernel_0055a8a0(std::int32_t, float*) {
    __asm {
        mov eax, dword ptr [transform_sec_gate_b_006a3b48]
        mov ecx, dword ptr [transform_sec_gate_a_006a3b44]
        mov edx, dword ptr [esp + 8]
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov dword ptr [transform_secondary_row_006a3b2c], eax
        mov eax, dword ptr [transform_destination_stride_005df360]
        mov dword ptr [transform_secondary_cursor_006a3b10], ecx
        mov dword ptr [transform_shadow_dest_006a3b18], edx
L_0055a8a0_02b:
        mov ecx, dword ptr [transform_secondary_cursor_006a3b10]
        mov ecx, dword ptr [ecx]
        mov edx, ecx
        dec ecx
        test edx, edx
        je L_0055a8a0_06a
        lea esi, [ecx + 1]
L_0055a8a0_03d:
        mov eax, dword ptr [transform_shadow_dest_006a3b18]
        mov ecx, dword ptr [transform_secondary_row_006a3b2c]
        push 0x10
        push eax
        push ecx
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [transform_destination_stride_005df360]
        mov edx, dword ptr [transform_secondary_row_006a3b2c]
        add esp, 0xc
        add edx, eax
        dec esi
        mov dword ptr [transform_secondary_row_006a3b2c], edx
        jne L_0055a8a0_03d
L_0055a8a0_06a:
        mov esi, dword ptr [transform_shadow_dest_006a3b18]
        mov edx, dword ptr [transform_secondary_cursor_006a3b10]
        add esi, eax
        add edx, 4
        dec edi
        mov dword ptr [transform_shadow_dest_006a3b18], esi
        mov dword ptr [transform_secondary_cursor_006a3b10], edx
        jne L_0055a8a0_02b
        pop edi
        pop esi
        ret
    }
}
}
