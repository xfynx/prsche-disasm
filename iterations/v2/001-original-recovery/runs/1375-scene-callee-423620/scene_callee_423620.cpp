// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "scene_callee_423620.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00423620(void* iter, void* unused_edx) {
    __asm {
        push esi
        mov esi, dword ptr [ecx]
        cmp byte ptr [esi], 0
        jne L_00423620_017
        mov eax, dword ptr [esi + 4]
        cmp dword ptr [eax + 4], esi
        jne L_00423620_017
        mov edx, dword ptr [esi + 0xc]
        pop esi
        mov dword ptr [ecx], edx
        ret
L_00423620_017:
        mov edx, dword ptr [esi + 8]
        test edx, edx
        je L_00423620_032
        mov eax, dword ptr [edx + 0xc]
        test eax, eax
        je L_00423620_02e
L_00423620_025:
        mov edx, eax
        mov eax, dword ptr [edx + 0xc]
        test eax, eax
        jne L_00423620_025
L_00423620_02e:
        mov dword ptr [ecx], edx
        pop esi
        ret
L_00423620_032:
        mov eax, dword ptr [esi + 4]
        cmp esi, dword ptr [eax + 8]
        jne L_00423620_046
L_00423620_03a:
        mov dword ptr [ecx], eax
        mov eax, dword ptr [eax + 4]
        mov edx, dword ptr [ecx]
        cmp edx, dword ptr [eax + 8]
        je L_00423620_03a
L_00423620_046:
        mov dword ptr [ecx], eax
        pop esi
        ret
    }
}
}
