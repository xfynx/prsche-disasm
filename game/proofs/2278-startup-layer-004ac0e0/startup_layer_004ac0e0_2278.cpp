// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004ac0e0_2278.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004ac0e0(void*, void*) {
    __asm {
        mov al, byte ptr [esp + 4]
        mov byte ptr [ecx + 0xa2], al
        ret 4
    }
}
}
