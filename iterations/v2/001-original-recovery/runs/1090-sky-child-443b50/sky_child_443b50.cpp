// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_443b50.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00443b50() {
    __asm {
        mov ecx, dword ptr [sky_global_006115e8]
        push ebp
        push esi
        call child_0044d660
        mov esi, dword ptr [sky_global_006115e8]
        xor ebp, ebp
        cmp esi, ebp
        je L_00443b50_029
        mov ecx, esi
        call sim_record_child_0044d160
        push esi
        call application_release_0059f050
        add esp, 4
L_00443b50_029:
        mov dword ptr [sky_global_006115e8], ebp
        xor esi, esi
L_00443b50_031:
        mov eax, dword ptr [sky_global_0061160c]
        mov ecx, dword ptr [esi + eax]
        push ecx
        call free_00531f90
        add esi, 4
        add esp, 4
        cmp esi, 0x14
        jb L_00443b50_031
        mov edx, dword ptr [sky_global_0061160c]
        push edx
        call application_release_0059f050
        mov ecx, dword ptr [sky_global_00611610]
        add esp, 4
        cmp ecx, ebp
        mov dword ptr [sky_global_0061160c], ebp
        je L_00443b50_098
        mov eax, dword ptr [ecx - 4]
        push ebx
        lea ebx, [ecx - 4]
        lea edx, [eax + eax*2]
        lea edx, [eax + edx*4]
        dec eax
        lea esi, [ecx + edx*4]
        js L_00443b50_08e
        push edi
        lea edi, [eax + 1]
L_00443b50_080:
        sub esi, 0x34
        mov ecx, esi
        call child_004478f0
        dec edi
        jne L_00443b50_080
        pop edi
L_00443b50_08e:
        push ebx
        call application_release_0059f050
        add esp, 4
        pop ebx
L_00443b50_098:
        mov esi, dword ptr [sky_global_006115ec]
        mov dword ptr [sky_global_00611610], ebp
        cmp esi, ebp
        je L_00443b50_0b8
        mov ecx, esi
        call child_0044a690
        push esi
        call application_release_0059f050
        add esp, 4
L_00443b50_0b8:
        mov eax, dword ptr [sky_global_006115f4]
        mov dword ptr [sky_global_006115ec], ebp
        push eax
        call application_release_0059f050
        mov dword ptr [sky_global_006115f4], ebp
        mov dword ptr [sky_global_006115f8], ebp
        call child_004410a0
        mov ecx, dword ptr [sky_global_006115fc]
        push ecx
        call render_font_destroy_0053c8b0
        mov edx, dword ptr [sky_global_00611600]
        push edx
        call free_00531f90
        mov eax, dword ptr [sky_global_00611604]
        push eax
        call render_font_destroy_0053c8b0
        mov ecx, dword ptr [sky_global_00611608]
        push ecx
        call free_00531f90
        mov esi, dword ptr [sky_global_00611614]
        add esp, 0x14
        cmp esi, ebp
        je L_00443b50_126
        mov ecx, esi
        call child_0043ff80
        push esi
        call application_release_0059f050
        add esp, 4
L_00443b50_126:
        mov dword ptr [sky_global_00611614], ebp
        pop esi
        pop ebp
        ret
    }
}
}
