// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00422de0_1589.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00422de0(void*, void*) {
    __asm {
        mov dword ptr [data_0060c9a0], 0
        ret
    }
}
}
