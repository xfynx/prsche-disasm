// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00534530_1590.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00534530(void* self, void* unused_edx) {
    __asm {
        push offset cursor_snapshot_prefix_005de650
        call render_descriptor_bind_00534480
        pop ecx
        ret
    }
}
}
