// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047fb40_2208.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0047fb40(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        mov ecx, dword ptr [frame_service_root_00628960]
        call callee_00488cc0
        mov eax, dword ptr [render_display_00628130]
        push ecx
        mov eax, dword ptr [eax + 0x10]
        fld dword ptr [eax + 0x124]
        fstp dword ptr [esp]
        lea ecx, [eax + 0xdc]
        add eax, 0xb8
        push ecx
        push eax
        mov ecx, esi
        call callee_0047f550
        mov ecx, esi
        call callee_0047f890
        pop esi
        ret
    }
}
}
