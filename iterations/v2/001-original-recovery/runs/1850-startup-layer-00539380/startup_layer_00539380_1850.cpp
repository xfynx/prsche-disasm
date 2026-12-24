// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539380_1850.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00539380(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0xb8]
        push ecx
        push 3
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        jmp dword ptr [render_thrash_exports_006bd910 + 0x0c]
    }
}
}
