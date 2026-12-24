// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004378d0_1926.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_004378d0(void* self, void* unused_edx) {
    __asm {
        add ecx, 4
        call child_00523aa0
        mov al, 1
        ret
    }
}
}
