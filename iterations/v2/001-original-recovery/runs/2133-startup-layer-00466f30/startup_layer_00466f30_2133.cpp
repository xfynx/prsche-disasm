// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00466f30_2133.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00466f30(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [render_display_mode_index_00619780]
        sub esp, 0x68
        push ebx
        mov ebx, ecx
        push esi
        push edi
        cmp dword ptr [ebx], eax
        je L_00466f30_074
        mov dword ptr [ebx], eax
        mov ecx, dword ptr [render_display_actual_height_00619788]
        mov eax, dword ptr [render_display_actual_width_00619784]
        mov dword ptr [esp + 0xc], ecx
        fild dword ptr [esp + 0xc]
        mov dword ptr [esp + 0x10], eax
        push 0x47800000
        fild dword ptr [esp + 0x14]
        push 0x3f800000
        push ecx
        fstp dword ptr [esp + 0x18]
        fld st(0)
        fmul dword ptr [ebx + 0x14]
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [ebx + 0x10]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [ebx + 0x20]
        fsub dword ptr [ebx + 0x14]
        push ecx
        fmul st,st(1)
        fstp dword ptr [esp]
        push ecx
        mov ecx, dword ptr [ebx + 0xc]
        fstp st(0)
        fld dword ptr [ebx + 0x1c]
        fsub dword ptr [ebx + 0x10]
        fmul dword ptr [esp + 0x24]
        fstp dword ptr [esp]
        call render_surface_init_bits_00538da0
L_00466f30_074:
        lea esi, [ebx + 0xb8]
        mov ecx, 0x18
        lea edi, [esp + 0x14]
        rep movsd
        lea ecx, [esp + 0x14]
        call callee_004662e0
        mov ecx, dword ptr [ebx + 0xc]
        call startup_vtable_callee_00539f40
        lea edx, [esp + 0x38]
        lea ecx, [esp + 0x14]
        push edx
        push ecx
        mov ecx, eax
        call startup_vtable_callee_00539cd0
        fld dword ptr [ebx + 0x1c]
        fsub dword ptr [ebx + 0x10]
        mov edx, dword ptr [ebx + 0x24]
        mov eax, dword ptr [ebx + 0x18]
        push edx
        push eax
        fmul dword ptr [data_005b2a8c]
        fld dword ptr [ebx + 0x20]
        fsub dword ptr [ebx + 0x14]
        push ecx
        fmul dword ptr [data_005b2a88]
        fdivp st(1), st(0)
        fstp dword ptr [esp]
        fld dword ptr [ebx + 0x130]
        fadd st(0), st(0)
        push ecx
        mov ecx, dword ptr [ebx + 0xc]
        fstp dword ptr [esp]
        call sink_005391b0
        mov al, byte ptr [ebx + 0x134]
        pop edi
        pop esi
        pop ebx
        test al, al
        je L_00466f30_0f9
        mov ecx, dword ptr [render_driver_context_0069e0d4]
        call sink_00540820
L_00466f30_0f9:
        add esp, 0x68
        ret
    }
}
}
