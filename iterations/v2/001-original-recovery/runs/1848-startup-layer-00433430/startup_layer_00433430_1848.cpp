// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00433430_1848.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00433430(void* self, void* unused_edx) {
    __asm {
        mov byte ptr [ecx + 0x109], 1
        ret
    }
}
}
