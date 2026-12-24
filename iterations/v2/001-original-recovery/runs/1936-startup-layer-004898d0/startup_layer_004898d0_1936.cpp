// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004898d0_1936.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004898d0(void* self, void* unused_edx, void* out, std::uint32_t arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx + 0xc]
        mov dx, word ptr [esp + 8]
        mov dword ptr [eax], ecx
        mov byte ptr [eax + 4], 0
        mov word ptr [eax + 6], dx
        ret 8
    }
}
}
