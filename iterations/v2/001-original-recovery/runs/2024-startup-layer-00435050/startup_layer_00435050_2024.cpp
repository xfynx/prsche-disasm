// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00435050_2024.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00435050(void) {
    __asm {
        mov byte ptr [data_005cd1e4], 1
        ret
    }
}
}
