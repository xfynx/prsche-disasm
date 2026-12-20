// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a710.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_secondary_kernel_0055a710(std::int32_t, float*) {
    __asm {
        mov eax, dword ptr [transform_sec_flag_006a3b3c]
        mov ecx, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [esp + 8]
        mov dword ptr [transform_cached_mask_005df354], 0xff
        mov dword ptr [transform_secondary_flags_006a3b30], 0
        mov dword ptr [transform_secondary_source_006a3b14], eax
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
L_0055a710_02d:
        push eax
        push ecx
        call transform_clip_code_0057d9f0
        mov eax, dword ptr [transform_secondary_source_006a3b14]
        mov edx, dword ptr [transform_cached_mask_005df354]
        xor ecx, ecx
        add esp, 8
        mov cl, byte ptr [eax]
        and edx, ecx
        mov dword ptr [transform_cached_mask_005df354], edx
        mov edx, dword ptr [transform_secondary_flags_006a3b30]
        or edx, ecx
        mov ecx, dword ptr [transform_shadow_dest_006a3b18]
        mov dword ptr [transform_secondary_flags_006a3b30], edx
        mov edx, dword ptr [transform_destination_stride_005df360]
        add ecx, edx
        inc eax
        dec esi
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        mov dword ptr [transform_secondary_source_006a3b14], eax
        jne L_0055a710_02d
        pop esi
        ret
    }
}
}
