// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "transform_kernel_559b70.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_primary_kernel_00559b70(int, const float*, float*) {
    __asm {
        mov edx, dword ptr [transform_src_flag_006a3b34]
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push ebp
        push esi
        mov esi, dword ptr [transform_shadow_enable_006a3b20]
        push edi
        mov edi, dword ptr [esp + 0x14]
L_00559b70_018:
        mov ecx, dword ptr [esi]
        mov ebp, dword ptr [esp + 0x18]
        mov eax, ecx
        imul ecx, dword ptr [transform_destination_stride_005df360]
        fld dword ptr [edx]
        imul eax, dword ptr [transform_source_stride_005df35c]
        fadd dword ptr [eax + ebp]
        fstp dword ptr [ecx + ebx]
        fld dword ptr [eax + ebp + 4]
        fadd dword ptr [edx + 4]
        add eax, ebp
        add ecx, ebx
        add esi, 4
        dec edi
        fstp dword ptr [ecx + 4]
        fld dword ptr [eax + 8]
        fadd dword ptr [edx + 8]
        mov dword ptr [transform_shadow_source_006a3b28], eax
        mov dword ptr [transform_shadow_dest_006a3b18], ecx
        fstp dword ptr [ecx + 8]
        jne L_00559b70_018
        mov dword ptr [transform_shadow_enable_006a3b20], esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
