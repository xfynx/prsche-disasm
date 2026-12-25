// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420e00_2026.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __cdecl sink_00420e00(void) {
    __asm {
        mov al, byte ptr [data_0060c820]
        ret
    }
}
}
