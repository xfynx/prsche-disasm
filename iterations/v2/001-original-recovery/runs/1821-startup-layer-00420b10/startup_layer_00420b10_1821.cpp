// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420b10_1821.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_00420b10(void) {
    __asm {
        mov eax, 0x36
        mov edx, 1
        ret
    }
}
}
