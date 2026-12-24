// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044fe90_1852.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_vtable_callee_0044fe90(void* arg) {
    __asm {
        mov eax, dword ptr [render_display_00628130]
        ret
    }
}
}
