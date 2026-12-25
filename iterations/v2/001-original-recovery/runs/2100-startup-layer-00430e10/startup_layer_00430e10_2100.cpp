// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00430e10_2100.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00430e10(void* self, void* unused_edx) {
    __asm {
        lea eax, [ecx + 0x108]
        ret
    }
}
}
