// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_559d40.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_00559d40(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [transform_src_flag_006a3b34]
        mov ecx, dword ptr [transform_shadow_dest_006a3b18]
        mov eax, dword ptr [transform_shadow_source_006a3b28]
        push ebx
        mov ebx, dword ptr [transform_destination_stride_005df360]
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        mov edi, dword ptr [transform_source_stride_005df35c]
L_00559d40_024:
        fld dword ptr [edx]
        fadd dword ptr [eax]
        fstp dword ptr [ecx]
        fld dword ptr [eax + 4]
        fadd dword ptr [edx + 4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [eax + 8]
        fadd dword ptr [edx + 8]
        add eax, edi
        fstp dword ptr [ecx + 8]
        add ecx, ebx
        dec esi
        jne L_00559d40_024
        pop edi
        pop esi
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        mov dword ptr [transform_shadow_source_006a3b28], eax
        pop ebx
        ret
    }
}
}
