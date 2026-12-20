// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_55a680.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_secondary_kernel_0055a680(std::int32_t, float*) {
    __asm {
        mov edx, dword ptr [transform_arg_enable_006a3b50]
        push ebx
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        mov edi, dword ptr [esp + 0x14]
        mov dword ptr [transform_cached_mask_005df354], 0xff
        mov dword ptr [transform_secondary_flags_006a3b30], 0
        jmp L_0055a680_02d
L_0055a680_027:
        mov edx, dword ptr [transform_shadow_enable_006a3b20]
L_0055a680_02d:
        mov ecx, dword ptr [edx]
        mov ebx, dword ptr [transform_sec_flag_006a3b3c]
        mov eax, ecx
        add ecx, ebx
        imul eax, dword ptr [transform_destination_stride_005df360]
        add eax, edi
        add edx, 4
        push ecx
        push eax
        mov dword ptr [transform_shadow_dest_006a3b18], eax
        mov dword ptr [transform_secondary_source_006a3b14], ecx
        mov dword ptr [transform_shadow_enable_006a3b20], edx
        call transform_clip_code_0057d9f0
        mov ecx, dword ptr [transform_secondary_source_006a3b14]
        mov edx, dword ptr [transform_cached_mask_005df354]
        xor eax, eax
        add esp, 8
        mov al, byte ptr [ecx]
        mov ecx, dword ptr [transform_secondary_flags_006a3b30]
        and edx, eax
        or ecx, eax
        dec esi
        mov dword ptr [transform_cached_mask_005df354], edx
        mov dword ptr [transform_secondary_flags_006a3b30], ecx
        jne L_0055a680_027
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
