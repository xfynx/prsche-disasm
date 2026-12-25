// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004382e0_2119.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall callee_004382e0(void* self, void* unused_edx, std::int32_t index) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        push 0
        mov edi, dword ptr [esi + 0xf4]
        call startup_vtable_callee_00465d80
        mov ecx, dword ptr [edi + 0x520]
        add esp, 4
        cmp ecx, eax
        jne L_004382e0_035
        push 0
        call startup_vtable_callee_00465770
        add esp, 4
        test eax, eax
        jne L_004382e0_06b
        test byte ptr [application_core_00627f43], 8
        jne L_004382e0_06b
L_004382e0_035:
        mov eax, dword ptr [esp + 0xc]
        mov ecx, dword ptr [esi + 0xf4]
        fld dword ptr [eax*4 + data_005b35ac]
        fmul dword ptr [startup_limit_005b242c]
        lea ecx, [ecx + eax*4 + 0x4e4]
        fst dword ptr [esp + 0xc]
        fcomp dword ptr [ecx]
        fnstsw ax
        test ah, 1
        je L_004382e0_09a
        lea ecx, [esp + 0xc]
        pop edi
        pop esi
        fld dword ptr [ecx]
        ret 4
L_004382e0_06b:
        mov eax, dword ptr [esp + 0xc]
        mov edx, dword ptr [esi + 0xf4]
        fld dword ptr [eax*4 + data_005b35d4]
        fmul dword ptr [startup_limit_005b242c]
        lea ecx, [edx + eax*4 + 0x4e4]
        fst dword ptr [esp + 0xc]
        fcomp dword ptr [ecx]
        fnstsw ax
        test ah, 1
        je L_004382e0_09a
        lea ecx, [esp + 0xc]
L_004382e0_09a:
        fld dword ptr [ecx]
        pop edi
        pop esi
        ret 4
    }
}
}
