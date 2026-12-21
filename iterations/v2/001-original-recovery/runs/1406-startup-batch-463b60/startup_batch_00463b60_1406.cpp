// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00463b60_1406.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00463b60(unsigned int index) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [esp + 0x10]
        push esi
        mov ecx, eax
        lea edx, [esp + 4]
        shl ecx, 5
        add ecx, eax
        push edx
        lea esi, [eax + ecx*2]
        shl esi, 2
        mov eax, dword ptr [esi + scene_view_table_00627e80+4]
        mov ecx, dword ptr [esi + scene_view_table_00627e80]
        fld dword ptr [eax + 0x330]
        fsub dword ptr [ecx + 0x330]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esp + 8]
        fld dword ptr [eax + 0x334]
        fsub dword ptr [ecx + 0x334]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esp + 0xc]
        fld dword ptr [eax + 0x338]
        fsub dword ptr [ecx + 0x338]
        lea eax, [esp + 8]
        push eax
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esp + 0x14]
        call vec3_normalize_005328d0
        fld dword ptr [esp + 0xc]
        mov ecx, dword ptr [esi + scene_view_table_00627e80]
        add esp, 8
        fadd st(0), st(0)
        fsubr dword ptr [ecx + 0x330]
        fstp dword ptr [esi + scene_view_table_00627e80+0x24]
        mov edx, dword ptr [esi + scene_view_table_00627e80]
        fld dword ptr [edx + 0x334]
        fadd dword ptr [data_005b2480]
        fstp dword ptr [esi + scene_view_table_00627e80+0x28]
        fld dword ptr [esp + 0xc]
        mov eax, dword ptr [esi + scene_view_table_00627e80]
        fadd st(0), st(0)
        fsubr dword ptr [eax + 0x338]
        fstp dword ptr [esi + scene_view_table_00627e80+0x2c]
        pop esi
        add esp, 0xc
        ret
    }
}
}
