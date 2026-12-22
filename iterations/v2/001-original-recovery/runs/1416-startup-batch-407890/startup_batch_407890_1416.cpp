// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_407890_1416.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_00407890(void*, void*, void*, int, int, int, int) {
    __asm {
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [track_road_data_00628bc0]
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        mov word ptr [esi + 8], ax
        mov edx, dword ptr [startup_branch_flags+8]
        test edx, edx
        je L_00407890_02e
        mov edx, dword ptr [application_state_006573e8 + 0x48]
        neg edx
        sbb edx, edx
        and edx, 0xfffffffe
        inc edx
        jmp L_00407890_032
L_00407890_02e:
        mov edx, dword ptr [esp + 0x14]
L_00407890_032:
        mov edi, dword ptr [esp + 0x1c]
        mov dword ptr [esi + 0xeb0], edx
        test edi, edi
        mov dword ptr [esi + 0xeac], edx
        jne L_00407890_0b9
        cmp dword ptr [esp + 0x18], -1
        jne L_00407890_0a0
        mov ecx, dword ptr [ecx + 0xc]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, ecx
        fld dword ptr [eax + 0x48]
        fimul dword ptr [eax + 0x38]
        fchs
        fsub dword ptr [sky_block_minimum_005b2580]
L_00407890_066:
        fstp dword ptr [esi + 0xeb4]
        mov dword ptr [esi + 0xeb8], 0
        mov dword ptr [esi + 0xec0], 0
L_00407890_080:
        fld dword ptr [esi + 0xeb4]
        push 0
        push esi
        fst dword ptr [esi + 0x1074]
        fstp dword ptr [esi + 0xed0]
        call callee_00407690
        add esp, 8
        pop edi
        pop esi
        ret
L_00407890_0a0:
        lea edx, [eax + eax*4]
        mov eax, dword ptr [ecx + 0xc]
        shl edx, 4
        add eax, edx
        fld dword ptr [eax + 0x4c]
        fimul dword ptr [eax + 0x3c]
        fadd dword ptr [sky_block_minimum_005b2580]
        jmp L_00407890_066
L_00407890_0b9:
        cmp edx, 1
        je L_00407890_0eb
        mov edi, dword ptr [ecx + 0xc]
        lea edx, [eax + eax*4]
        shl edx, 4
        add edx, edi
        mov edi, dword ptr [edx + 0x38]
        test edi, edi
        mov dword ptr [esp + 0x10], edi
        je L_00407890_0eb
        fld dword ptr [edx + 0x48]
        fld st(0)
        fchs
        fimul dword ptr [esp + 0x10]
        fxch st(1)
        fmul dword ptr [render_surface_half_005b23f0]
        faddp st(1),st
        jmp L_00407890_108
L_00407890_0eb:
        mov ecx, dword ptr [ecx + 0xc]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, ecx
        fld dword ptr [eax + 0x4c]
        fild dword ptr [eax + 0x3c]
        fmul st,st(1)
        fxch st(1)
        fmul dword ptr [render_surface_half_005b23f0]
        fsubp st(1),st
L_00407890_108:
        fstp dword ptr [esi + 0xeb4]
        push esi
        call callee_0040af70
        add esp, 4
        mov edx, dword ptr [esi + 0xeb8]
        mov dword ptr [esi + 0xec0], edx
        jmp L_00407890_080
    }
}
}
