// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047bab0_1927.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall sink_0047bab0(void* self, void* unused_edx, std::uint32_t index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        fld dword ptr [ecx + eax*4 + 0x10]
        ret 4
    }
}
}
