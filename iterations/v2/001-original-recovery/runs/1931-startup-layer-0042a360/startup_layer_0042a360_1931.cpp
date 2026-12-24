// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042a360_1931.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0042a360(void* self, void* unused_edx, std::uint32_t arg) {
    __asm {
        mov eax, ecx
        mov cl, byte ptr [esp + 4]
        mov byte ptr [eax + 8], cl
        mov dword ptr [eax + 0xc], 0
        mov dword ptr [eax], 0x5b2d0c
        ret 4
    }
}
}
