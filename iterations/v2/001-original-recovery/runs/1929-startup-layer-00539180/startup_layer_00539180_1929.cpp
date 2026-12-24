// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539180_1929.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00539180(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        call dword ptr [render_thrash_exports_006bd910 + 0x60]
        mov eax, dword ptr [esi + 0x1c8]
        pop esi
        mov dword ptr [eax + 0x14], 0
        mov ecx, dword ptr [render_driver_context_0069e0d4]
        mov dword ptr [ecx], 0
        ret
    }
}
}
