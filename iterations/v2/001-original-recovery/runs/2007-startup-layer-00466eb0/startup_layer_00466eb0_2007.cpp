// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00466eb0_2007.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_00466eb0(void* self, void* unused_edx, float a, float b) {
    __asm {
        sub esp, 8
        mov eax, dword ptr [esp + 0xc]
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [ecx + 0x14], eax
        mov dword ptr [ecx + 0x20], edx
        mov edx, dword ptr [render_display_actual_height_00619788]
        mov eax, dword ptr [render_display_actual_width_00619784]
        mov dword ptr [esp], edx
        mov dword ptr [esp + 4], eax
        fild dword ptr [esp]
        fild dword ptr [esp + 4]
        push 0x47800000
        push 0x3f800000
        push ecx
        fstp dword ptr [esp + 0xc]
        fld st(0)
        fmul dword ptr [esp + 0x18]
        fstp dword ptr [esp]
        fld dword ptr [esp + 0xc]
        fmul dword ptr [ecx + 0x10]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x20]
        fsub dword ptr [esp + 0x1c]
        push ecx
        fmul st,st(1)
        fstp dword ptr [esp]
        push ecx
        fstp st(0)
        fld dword ptr [ecx + 0x1c]
        fsub dword ptr [ecx + 0x10]
        mov ecx, dword ptr [ecx + 0xc]
        fmul dword ptr [esp + 0x18]
        fstp dword ptr [esp]
        call render_surface_init_bits_00538da0
        add esp, 8
        ret 8
    }
}
}
