// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00466e60_2168.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00466e60(void* self, void* unused_edx, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ecx
        mov edx, esp
        mov dword ptr [ecx + 0x28], eax
        mov dword ptr [edx], eax
        mov ecx, dword ptr [ecx + 0xc]
        add ecx, 0xb8
        call render_display_local_transform_00466e80
        ret 4
    }
}
}
