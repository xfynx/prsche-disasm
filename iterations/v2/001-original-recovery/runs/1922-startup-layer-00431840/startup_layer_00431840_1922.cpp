// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00431840_1922.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00431840(void* self, void* unused_edx) {
    __asm {
        inc dword ptr [ecx + 0xe4]
        ret
    }
}
}
