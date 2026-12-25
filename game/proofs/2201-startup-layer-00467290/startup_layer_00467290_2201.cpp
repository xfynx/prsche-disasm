// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00467290_2201.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00467290(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0x54]
        jmp callee_00466660
    }
}
}
