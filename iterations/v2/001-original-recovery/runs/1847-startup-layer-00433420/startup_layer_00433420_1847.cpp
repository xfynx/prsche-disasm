// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00433420_1847.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00433420(void* self, void* unused_edx) {
    __asm {
        mov byte ptr [ecx + 0x108], 1
        ret
    }
}
}
