// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045d7d0_2203.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0045d7d0(void) {
    __asm {
        mov ecx, dword ptr [scene_flare_table_00627e48]
        call callee_0045d030
        mov ecx, dword ptr [scene_flare_table_00627e48]
        jmp callee_0045d4f0
    }
}
}
