// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042d4a0_1934.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0042d4a0(void* self, void* unused_edx) {
    __asm {
        xor eax, eax
        mov dword ptr [ecx + 0x124], eax
        mov byte ptr [ecx + 0x178], al
        ret
    }
}
}
