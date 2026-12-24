// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047bac0_1924.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __fastcall sink_0047bac0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x84]
        ret
    }
}
}
