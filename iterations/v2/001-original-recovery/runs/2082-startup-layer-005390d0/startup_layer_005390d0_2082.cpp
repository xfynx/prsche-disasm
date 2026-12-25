// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005390d0_2082.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_005390d0(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        mov eax, dword ptr [esi + 0x1c8]
        mov dword ptr [eax + 0x14], esi
        mov ecx, dword ptr [render_driver_context_0069e0d4]
        mov dword ptr [ecx], esi
        mov eax, dword ptr [esi + 0x220]
        sub eax, 0
        je L_005390d0_040
        dec eax
        jne L_005390d0_063
        mov edx, dword ptr [esi + 0xe8]
        mov eax, dword ptr [esi + 0xec]
        mov ecx, dword ptr [esi + 0xe4]
        push edx
        push eax
        push ecx
        mov ecx, esi
        call sink_005392d0
        jmp L_005390d0_063
L_005390d0_040:
        mov edx, dword ptr [esi + 0xd0]
        mov eax, dword ptr [esi + 0xcc]
        mov ecx, dword ptr [esi + 0xd8]
        push edx
        mov edx, dword ptr [esi + 0xd4]
        push eax
        push ecx
        push edx
        mov ecx, esi
        call sink_005391b0
L_005390d0_063:
        fld dword ptr [esi + 0x1dc]
        fadd dword ptr [esi + 0x1e4]
        call audio_stream_ftol_005a0f98
        fld dword ptr [esi + 0x1d8]
        fadd dword ptr [esi + 0x1e0]
        push eax
        call audio_stream_ftol_005a0f98
        fld dword ptr [esi + 0x1e4]
        push eax
        call audio_stream_ftol_005a0f98
        fld dword ptr [esi + 0x1e0]
        push eax
        call audio_stream_ftol_005a0f98
        push eax
        call dword ptr [render_thrash_exports_006bd910 + 0xa4]
        pop esi
        ret
    }
}
}
