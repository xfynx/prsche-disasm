// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_4478f0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_004478f0(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        mov al, byte ptr [esi + 0x15]
        test al, al
        jne L_004478f0_02a
        mov eax, dword ptr [esi + 0x10]
        test eax, eax
        je L_004478f0_01a
        push eax
        call render_display_release_texture_00533f80
        add esp, 4
L_004478f0_01a:
        mov esi, dword ptr [esi + 0x28]
        test esi, esi
        je L_004478f0_02a
        push esi
        call render_display_release_texture_00533f80
        add esp, 4
L_004478f0_02a:
        pop esi
        ret
    }
}
}
