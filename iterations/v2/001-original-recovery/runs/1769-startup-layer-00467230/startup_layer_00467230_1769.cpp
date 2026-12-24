// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00467230_1769.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00467230(void* self, void* unused_edx, unsigned int arg) {
    __asm {
        push esi
        push edi
        mov edi, ecx
        call sink_0044a150
        mov esi, dword ptr [esp + 0xc]
        mov ecx, esi
        mov dword ptr [edi + 0x10], esi
        call sink_00466f30
        fld dword ptr [esi + 0x24]
        fld dword ptr [esi + 0x18]
        fld st(1)
        fsub st,st(1)
        mov byte ptr [esi + 0x134], 1
        mov eax, dword ptr [render_display_00628130]
        fdivr st,st(2)
        fmul st,st(1)
        fstp dword ptr [eax + 0xc]
        mov ecx, dword ptr [esi + 0xc]
        fstp st(0)
        fstp st(0)
        call sink_005390d0
        mov eax, dword ptr [esi + 0x28]
        test eax, eax
        je L_00467230_04f
        mov ecx, dword ptr [esi + 0xc]
        call sink_00539380
L_00467230_04f:
        mov ecx, dword ptr [render_driver_context_0069e0d4]
        call sink_00540820
        pop edi
        pop esi
        ret 4
    }
}
}
