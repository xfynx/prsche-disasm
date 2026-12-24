// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047baa0_1923.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall sink_0047baa0(void* self, void* unused_edx) {
    __asm {
        fld dword ptr [ecx + 0x80]
        ret
    }
}
}
