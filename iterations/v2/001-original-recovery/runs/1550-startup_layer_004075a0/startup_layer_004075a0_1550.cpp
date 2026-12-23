// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004075a0_1550.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_004075a0(void* object) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [track_road_data_00628bc0]
        push esi
        push edi
        movsx eax, word ptr [ecx + 8]
        mov esi, dword ptr [ecx + 0xeb0]
        mov edi, dword ptr [value_005e753c]
        cmp esi, edi
        lea eax, [eax + eax*4]
        jne L_004075a0_07b
        mov edx, dword ptr [edx + 0xc]
        shl eax, 4
        add eax, edx
        fld dword ptr [eax + 0x4c]
        mov edx, dword ptr [eax + 0x3c]
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov esi, eax
        shr eax, 8
        and eax, 0xffff
        and esi, 0xffff
        imul eax, edx
        sar eax, 0x10
        inc eax
        mov dword ptr [session_random_state_005d1028], esi
        mov dword ptr [esp + 0xc], eax
        fild dword ptr [esp + 0xc]
        fmul st,st(1)
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fsubp st(1),st
        fstp dword ptr [ecx + 0xeb4]
        jmp L_004075a0_0cf
L_004075a0_07b:
        mov edx, dword ptr [edx + 0xc]
        shl eax, 4
        add eax, edx
        fld dword ptr [eax + 0x48]
        mov edx, dword ptr [eax + 0x38]
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov esi, eax
        shr eax, 8
        and eax, 0xffff
        and esi, 0xffff
        imul eax, edx
        sar eax, 0x10
        inc eax
        mov dword ptr [session_random_state_005d1028], esi
        mov dword ptr [esp + 0xc], eax
        fild dword ptr [esp + 0xc]
        fsubr dword ptr [render_surface_half_005b23f0]
        fmul st,st(1)
        fstp dword ptr [ecx + 0xeb4]
        fstp st(0)
L_004075a0_0cf:
        fld dword ptr [ecx + 0xec8]
        fadd dword ptr [ecx + 0xeb4]
        pop edi
        pop esi
        fst dword ptr [ecx + 0xeb4]
        fstp dword ptr [ecx + 0x1074]
        ret
    }
}
}
