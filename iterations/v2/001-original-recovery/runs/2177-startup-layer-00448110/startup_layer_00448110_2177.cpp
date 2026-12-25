// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00448110_2177.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00448110(void* self, void* unused_edx, const float* values) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        fld dword ptr [ecx + 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov edx, dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        mov eax, dword ptr [ecx + 8]
        jne L_00448110_04b
        fld dword ptr [edx + eax*4]
        fcomp dword ptr [ecx + 4]
        fnstsw ax
        test ah, 0x41
        jne L_00448110_09e
        mov ecx, dword ptr [ecx]
        mov eax, dword ptr [ecx + 0xc]
        mov edx, eax
        shl edx, 4
        shl eax, 0x14
        sar edx, 0x14
        sar eax, 0x14
        push edx
        push eax
        push ecx
        call splash_progress_driver_draw_0053d570
        add esp, 0xc
        mov esp, ebp
        pop ebp
        ret 4
L_00448110_04b:
        fld dword ptr [edx + eax*4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        lea edx, [edx + eax*4]
        fnstsw ax
        test ah, 0x41
        jne L_00448110_09e
        fld dword ptr [edx]
        fmul dword ptr [session_probe_threshold_005b38ec]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 4]
        mov edx, dword ptr [ebp - 4]
        cmp edx, 0xff
        jbe L_00448110_07f
        mov edx, 0xff
L_00448110_07f:
        mov ecx, dword ptr [ecx]
        push edx
        mov eax, dword ptr [ecx + 0xc]
        mov edx, eax
        shl edx, 4
        shl eax, 0x14
        sar edx, 0x14
        sar eax, 0x14
        push edx
        push eax
        push ecx
        call callee_005400b0
        add esp, 0x10
L_00448110_09e:
        mov esp, ebp
        pop ebp
        ret 4
    }
}
}
