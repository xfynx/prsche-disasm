// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041c6e0_1857.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __fastcall sink_0041c6e0(void* self, void* unused_edx) {
    __asm {
        mov al, byte ptr [ecx + 0x170]
        ret
    }
}
}
