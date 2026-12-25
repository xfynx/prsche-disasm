// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00427b00_2159.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00427b00() {
    __asm {
        sub esp, 0x88
        fild dword ptr [render_display_actual_height_00619788]
        mov eax, dword ptr [render_display_actual_width_00619784]
        mov dword ptr [esp + 4], eax
        fld st(0)
        fmul dword ptr [startup_heading_limit_005b2638]
        fadd dword ptr [sky_block_minimum_005b2580]
        call audio_stream_ftol_005a0f98
        fild dword ptr [esp + 4]
        mov ecx, dword ptr [render_display_actual_height_00619788]
        mov dword ptr [esp], eax
        sub ecx, eax
        lea edx, [esp + 8]
        fst dword ptr [esp + 0x18]
        fst dword ptr [esp + 0x28]
        fild dword ptr [esp]
        mov dword ptr [esp], ecx
        push 0xff000000
        push edx
        mov dword ptr [esp + 0x10], 0
        fst dword ptr [esp + 0x34]
        fstp dword ptr [esp + 0x44]
        fild dword ptr [esp + 8]
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x18], 0x477de800
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [esp + 0x24], 0
        fst dword ptr [esp + 0x54]
        fld st(1)
        mov dword ptr [esp + 0x28], 0x477de800
        mov dword ptr [esp + 0x2c], 0x3f800000
        fstp dword ptr [esp + 0x60]
        mov dword ptr [esp + 0x38], 0x477de800
        mov dword ptr [esp + 0x3c], 0x3f800000
        fstp dword ptr [esp + 0x64]
        mov dword ptr [esp + 0x40], 0
        mov dword ptr [esp + 0x48], 0x477de800
        fstp dword ptr [esp + 0x70]
        mov dword ptr [esp + 0x4c], 0x3f800000
        mov dword ptr [esp + 0x50], 0
        fst dword ptr [esp + 0x74]
        fstp dword ptr [esp + 0x84]
        mov dword ptr [esp + 0x58], 0x477de800
        mov dword ptr [esp + 0x5c], 0x3f800000
        mov dword ptr [esp + 0x68], 0x477de800
        mov dword ptr [esp + 0x6c], 0x3f800000
        mov dword ptr [esp + 0x78], 0x477de800
        mov dword ptr [esp + 0x7c], 0x3f800000
        mov dword ptr [esp + 0x80], 0
        mov dword ptr [esp + 0x88], 0x477de800
        mov dword ptr [esp + 0x8c], 0x3f800000
        call sink_00419f50
        lea eax, [esp + 0x50]
        push 0xff000000
        push eax
        call sink_00419f50
        add esp, 0x98
        ret
    }
}
}
