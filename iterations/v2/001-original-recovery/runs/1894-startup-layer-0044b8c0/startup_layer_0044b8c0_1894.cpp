// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044b8c0_1894.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0044b8c0(void* self, void* unused_edx, std::uint32_t flags) {
    __asm {
        push esi
        mov esi, ecx
        call scene_mapped_file_close_0059f8a0
        test byte ptr [esp + 8], 1
        je L_0044b8c0_018
        push esi
        call application_release_0059f050
        add esp, 4
L_0044b8c0_018:
        mov eax, esi
        pop esi
        ret 4
    }
}
}
