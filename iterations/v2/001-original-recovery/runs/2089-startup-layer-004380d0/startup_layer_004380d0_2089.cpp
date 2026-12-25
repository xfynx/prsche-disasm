// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004380d0_2089.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_004380d0(void* self, void* unused, int a, float b) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 8
        fld dword ptr [ebp + 0xc]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004380d0_01d
        mov dword ptr [ebp + 0xc], 0
L_004380d0_01d:
        push esi
        mov esi, dword ptr [ebp + 8]
        fld dword ptr [ebp + 0xc]
        lea eax, [esi + esi*4]
        fcomp dword ptr [ecx + eax*4 + 0x574]
        lea edx, [ecx + eax*4]
        fnstsw ax
        test ah, 0x41
        jne L_004380d0_041
        mov eax, dword ptr [edx + 0x574]
        mov dword ptr [ebp + 0xc], eax
L_004380d0_041:
        mov eax, dword ptr [edx + 0x568]
        mov dword ptr [ebp - 4], 0
        mov dword ptr [ebp - 8], eax
        fild qword ptr [ebp - 8]
        fadd dword ptr [edx + 0x570]
        fcomp dword ptr [ebp + 0xc]
        fnstsw ax
        test ah, 0x40
        jne L_004380d0_0ad
        fld dword ptr [ebp + 0xc]
        fsub qword ptr [audio_coded_gain_005b2778]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 4]
        mov eax, dword ptr [ebp - 4]
        mov dword ptr [ebp - 4], 0
        mov dword ptr [ebp - 8], eax
        mov dword ptr [edx + 0x568], eax
        fild qword ptr [ebp - 8]
        fsubr dword ptr [ebp + 0xc]
        fstp dword ptr [edx + 0x570]
        mov eax, dword ptr [edx + 0x568]
        inc eax
        mov dword ptr [edx + 0x56c], eax
        lea edx, [esi + esi*4 + 0x15e]
        mov byte ptr [ecx + edx*4], 1
L_004380d0_0ad:
        pop esi
        mov esp, ebp
        pop ebp
        ret 8
    }
}
}
