// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e840_1795.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0041e840() {
    __asm {
        mov al, byte ptr [data_0060c970]
        ret
    }
}
}
