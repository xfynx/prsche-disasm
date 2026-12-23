// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00494480_1545.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00494480(void* object, void* frame, void* unused) {
    __asm {
        push ebx
        push edi
        mov edi, dword ptr [esp + 0x10]
        xor ebx, ebx
        test byte ptr [edi + 0x24], 0xf
        jne L_00494480_016
        pop edi
        mov eax, 1
        pop ebx
        ret
L_00494480_016:
        push esi
        push 0
        mov ecx, edi
        call sector_sample_vector_004745f0
        mov ecx, edi
        mov esi, eax
        call sector_axis_a_00474420
        mov ecx, dword ptr [esp + 0x18]
        fld dword ptr [ecx]
        fsub dword ptr [esi]
        fmul dword ptr [eax]
        fchs
        fld dword ptr [ecx + 8]
        fsub dword ptr [esi + 8]
        fmul dword ptr [eax + 8]
        fsubp st(1),st
        fdiv dword ptr [eax + 4]
        mov eax, dword ptr [esp + 0x10]
        fadd dword ptr [esi + 4]
        pop esi
        fsub dword ptr [eax + 0x334]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00494480_060
        fchs
L_00494480_060:
        fcomp dword ptr [session_tick_scalar_005b2404]
        fnstsw ax
        test ah, 0x41
        mov eax, 2
        je L_00494480_074
        mov eax, ebx
L_00494480_074:
        pop edi
        pop ebx
        ret
    }
}
}
