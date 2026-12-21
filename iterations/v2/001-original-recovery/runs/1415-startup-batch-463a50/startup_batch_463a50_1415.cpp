// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_463a50_1415.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00463a50(unsigned int) {
    __asm {
        sub esp, 0xc
        lea ecx, [esp]
        push esi
        push edi
        mov edi, dword ptr [esp + 0x18]
        push ecx
        mov eax, edi
        shl eax, 5
        add eax, edi
        lea esi, [edi + eax*2]
        shl esi, 2
        mov edx, dword ptr [esi + view_state_00627e68+0x1c]
        mov eax, dword ptr [esi + view_state_00627e68+0x18]
        add edx, 0x330
        add eax, 0x330
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        fld dword ptr [esp + 0x18]
        fmul dword ptr [render_surface_half_005b23f0]
        lea eax, [edi + edi*2]
        mov edx, dword ptr [esi + view_state_00627e68+0x1c]
        shl eax, 2
        lea ecx, [esp + 0x18]
        add edx, 0x330
        fstp dword ptr [eax + view_state_00627e68]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [render_surface_half_005b23f0]
        push ecx
        push edx
        fstp dword ptr [eax + view_state_00627e68+4]
        fld dword ptr [esp + 0x28]
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [eax + view_state_00627e68+8]
        mov eax, dword ptr [esi + view_state_00627e68+0x18]
        add eax, 0x330
        push eax
        push 1
        call vec3_sub_batch_00532330
        lea ecx, [esp + 0x28]
        lea edx, [esp + 0x28]
        push ecx
        push edx
        call vec3_normalize_005328d0
        lea eax, [esp + 0x30]
        lea ecx, [esp + 0x30]
        push eax
        push 0x40800000
        push ecx
        push 1
        call vec3_scale_batch_00532360
        mov edx, dword ptr [esi + view_state_00627e68+0x18]
        add esp, 0x38
        fld dword ptr [esp + 0x10]
        fadd dword ptr [edx + 0x330]
        pop edi
        fadd dword ptr [esp + 4]
        fstp dword ptr [esi + view_state_00627e68+0x3c]
        mov eax, dword ptr [esi + view_state_00627e68+0x18]
        fld dword ptr [eax + 0x334]
        fadd dword ptr [float_005b246c]
        fstp dword ptr [esi + view_state_00627e68+0x40]
        mov ecx, dword ptr [esi + view_state_00627e68+0x18]
        fld dword ptr [ecx + 0x338]
        fsub dword ptr [esp + 4]
        fadd dword ptr [esp + 0xc]
        fstp dword ptr [esi + view_state_00627e68+0x44]
        pop esi
        add esp, 0xc
        ret
    }
}
}
