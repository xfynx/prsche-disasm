// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00407cc0_1488.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_403e40_call_00407cc0(unsigned int index) {
    __asm {
        mov eax, dword ptr [route_object_count_005e8bfc]
        push ebx
        push esi
        push edi
        xor edi, edi
        test eax, eax
        jle L_00407cc0_050
        mov ebx, dword ptr [esp + 0x10]
        mov esi, offset route_object_registry_005e8c00
L_00407cc0_017:
        mov eax, dword ptr [esi]
        push ebx
        movsx eax, word ptr [eax + 8]
        push eax
        call callee_0040e800
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00407cc0_036
        fchs
L_00407cc0_036:
        fcomp dword ptr [data_005b25d0]
        fnstsw ax
        test ah, 1
        jne L_00407cc0_056
        mov eax, dword ptr [route_object_count_005e8bfc]
        inc edi
        add esi, 4
        cmp edi, eax
        jl L_00407cc0_017
L_00407cc0_050:
        pop edi
        pop esi
        xor eax, eax
        pop ebx
        ret
L_00407cc0_056:
        mov eax, dword ptr [edi*4 + route_object_registry_005e8c00]
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
