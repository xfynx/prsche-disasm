// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041b130_2104.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0041b130(void* self, void* unused_edx, std::uint32_t value) {
    __asm {
        mov al, byte ptr [esp + 4]
        mov byte ptr [ecx + 0x118], al
        ret 4
    }
}
}
