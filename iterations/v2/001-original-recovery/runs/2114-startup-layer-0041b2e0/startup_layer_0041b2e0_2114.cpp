// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041b2e0_2114.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0041b2e0(void* self, void* unused_edx, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov dword ptr [ecx + 0xfc], eax
        ret 4
    }
}
}
