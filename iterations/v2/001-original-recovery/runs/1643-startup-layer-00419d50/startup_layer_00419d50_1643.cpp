// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00419d50_1643.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00419d50(void*, void*) {
    __asm {
        push 0x4c
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00419d50_01c
        mov ecx, eax
        call callee_0059f070
        mov dword ptr [startup_0060c7e8], eax
        jmp L_00419d50_026
L_00419d50_01c:
        mov dword ptr [startup_0060c7e8], 0
L_00419d50_026:
        push edi
        push 0xaf00
        call application_allocate_array_0059eff0
        push 0x2bc0
        mov dword ptr [startup_pool_0060ab10.at_ab18], eax
        call application_allocate_array_0059eff0
        push 0x5780
        mov dword ptr [startup_pool_0060ab10.at_ab10], eax
        call application_allocate_array_0059eff0
        mov dword ptr [startup_pool_0060ab10.at_ab1c], eax
        mov ecx, 0x14
        xor eax, eax
        mov edi, offset startup_pool_0060ab10.table
        add esp, 0xc
        mov dword ptr [startup_0060c7f8], eax
        rep stosd
        pop edi
        ret
    }
}
}
