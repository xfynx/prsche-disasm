// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004411e0_1959.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall startup_vtable_callee_004411e0(void* self, void* unused) {
    __asm {
        mov eax, dword ptr [ecx + 0x58]
        test eax, eax
        je L_004411e0_00b
        fld dword ptr [eax + 0x44]
        ret
L_004411e0_00b:
        fld dword ptr [_DAT_005b24a8]
        ret
    }
}
}
