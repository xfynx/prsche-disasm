// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00468f30_1649.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00468f30(void*, void*) {
    __asm {
        push esi
        push edi
        mov edi, ecx
        mov esi, dword ptr [edi + 4]
        test esi, esi
        je L_00468f30_01b
        mov ecx, esi
        call callee_00466e90
        push esi
        call application_release_0059f050
        add esp, 4
L_00468f30_01b:
        mov esi, dword ptr [data_00628144]
        test esi, esi
        je L_00468f30_03f
        mov ecx, esi
        call callee_00466e90
        push esi
        call application_release_0059f050
        add esp, 4
        mov dword ptr [data_00628144], 0
L_00468f30_03f:
        mov esi, dword ptr [edi + 8]
        test esi, esi
        je L_00468f30_056
        mov ecx, esi
        call callee_00466e90
        push esi
        call application_release_0059f050
        add esp, 4
L_00468f30_056:
        mov esi, dword ptr [edi + 0xc]
        test esi, esi
        je L_00468f30_06d
        mov ecx, esi
        call callee_00466e90
        push esi
        call application_release_0059f050
        add esp, 4
L_00468f30_06d:
        pop edi
        mov dword ptr [data_00628140], 0
        pop esi
        ret
    }
}
}
