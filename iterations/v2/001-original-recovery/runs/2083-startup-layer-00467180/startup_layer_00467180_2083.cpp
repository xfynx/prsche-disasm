// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00467180_2083.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00467180(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x48
        fild dword ptr [render_display_actual_width_00619784]
        push esi
        mov esi, dword ptr [ecx + 0x10]
        push 0x41200000
        push 0
        fstp dword ptr [esp + 0x10]
        fild dword ptr [render_display_actual_height_00619788]
        mov ecx, dword ptr [esi + 0xc]
        push 0x3f800000
        fstp dword ptr [esp + 0x10]
        call sink_005392d0
        mov ecx, dword ptr [esi + 0xc]
        push 0xbdcccccd
        push 0x3f800000
        push 0xbf800000
        call startup_vtable_callee_00539f40
        mov ecx, eax
        call startup_vtable_callee_00539b80
        fld dword ptr [audio_voice_minus_two_005b2628]
        fdiv dword ptr [esp + 4]
        push 0x3f800000
        push 0xbf800000
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [sky_block_minimum_005b2580]
        fdiv dword ptr [esp + 0x14]
        push ecx
        lea ecx, [esp + 0x1c]
        fstp dword ptr [esp]
        call startup_vtable_callee_00539b30
        mov ecx, dword ptr [esi + 0xc]
        lea eax, [esp + 0xc]
        push eax
        call startup_vtable_callee_00539f40
        mov ecx, eax
        call sink_00539b00
        mov al, byte ptr [esi + 0x134]
        pop esi
        test al, al
        je L_00467180_0a6
        mov ecx, dword ptr [render_driver_context_0069e0d4]
        call sink_00540820
L_00467180_0a6:
        add esp, 0x48
        ret
    }
}
}
