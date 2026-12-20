// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_440690.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00440690(void* self, void* unused_edx, std::uint32_t flags) {
    __asm {
        push esi
        mov esi, ecx
        lea ecx, [esi + 0x80]
        call scene_mapped_file_close_0059f8a0
        test byte ptr [esp + 8], 1
        je L_00440690_01e
        push esi
        call application_release_0059f050
        add esp, 4
L_00440690_01e:
        mov eax, esi
        pop esi
        ret 4
    }
}
}
