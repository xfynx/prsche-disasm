// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042d4b0_1921.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __fastcall sink_0042d4b0(void* self, void* unused_edx) {
    __asm {
        mov al, byte ptr [ecx + 0x178]
        ret
    }
}
}
