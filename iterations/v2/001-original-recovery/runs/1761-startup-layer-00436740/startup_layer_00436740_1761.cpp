// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00436740_1761.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00436740(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4) {
    __asm {
        mov edx, dword ptr [esp + 8]
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [esp + 0xc]
        mov dword ptr [eax + 8], edx
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 0x10], edx
        mov dword ptr [eax], 0x5b34bc
        ret 0x10
    }
}
}
