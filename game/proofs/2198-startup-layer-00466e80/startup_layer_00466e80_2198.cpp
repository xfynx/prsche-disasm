// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00466e80_2198.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall render_display_local_transform_00466e80(void* self, void* unused_edx, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov dword ptr [ecx], eax
        ret 4
    }
}
}
