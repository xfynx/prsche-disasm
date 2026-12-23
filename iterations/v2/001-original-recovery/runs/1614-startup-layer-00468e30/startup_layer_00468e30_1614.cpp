// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00468e30_1614.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00468e30(void*, void*, unsigned int) {
    __asm {
        mov al, byte ptr [esp + 4]
        test al, al
        je L_00468e30_01d
        mov ecx, dword ptr [ecx + 4]
        push 0x3f59999a
        push 0x3e19999a
        call sink_00466eb0
        ret 4
L_00468e30_01d:
        mov ecx, dword ptr [ecx + 4]
        push 0x3f800000
        push 0
        call sink_00466eb0
        ret 4
    }
}
}
