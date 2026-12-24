// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420ac0_1816.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_00420ac0(void) {
    __asm {
        mov eax, 0x18
        mov edx, 0xe
        ret
    }
}
}
