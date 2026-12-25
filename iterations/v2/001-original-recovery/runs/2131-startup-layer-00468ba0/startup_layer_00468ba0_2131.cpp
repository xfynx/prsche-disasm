// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00468ba0_2131.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00468ba0(void* self, void* unused_edx) {
    __asm {
        sub esp, 8
        mov eax, dword ptr [render_display_00628130]
        push ebx
        push esi
        mov esi, ecx
        mov dword ptr [eax + 0x64], 0
        mov ebx, 1
        mov ecx, dword ptr [esi + 4]
        push edi
        mov edi, 2
        mov byte ptr [ecx + 0x118], bl
        mov edx, dword ptr [esi + 4]
        mov byte ptr [edx + 0x119], 4
        mov eax, dword ptr [esi + 4]
        mov byte ptr [eax + 0x11a], bl
        mov ecx, dword ptr [esi + 4]
        mov byte ptr [ecx + 0x11b], bl
        mov edx, dword ptr [esi + 4]
        mov byte ptr [edx + 0x11c], bl
        mov eax, dword ptr [esi + 4]
        mov dword ptr [eax + 0x12c], edi
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [ecx + 0x120], 0x43c80000
        mov edx, dword ptr [esi + 4]
        fld dword ptr [data_006197cc]
        fst dword ptr [edx + 0x124]
        mov eax, dword ptr [esi + 4]
        fld st(0)
        fmul st,st(1)
        fstp dword ptr [eax + 0x128]
        mov ecx, dword ptr [esi + 4]
        add ecx, 0x2c
        push ecx
        fstp st(0)
        call callee_004611a0
        mov ecx, dword ptr [data_0065742c]
        add esp, 4
        xor eax, eax
        mov dword ptr [esp + 0xc], edi
        test ecx, ecx
        mov dword ptr [esp + 0x10], ebx
        je L_00468ba0_0a5
        mov eax, ebx
L_00468ba0_0a5:
        mov edx, dword ptr [esp + eax*4 + 0xc]
        mov eax, dword ptr [render_display_00628130]
        push edx
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call render_driver_set_state2_00537890
        mov ecx, dword ptr [scene_flare_aux_00627e1c]
        mov edi, dword ptr [esi + 4]
        call callee_00459a70
        push eax
        mov ecx, edi
        call callee_00466e60
        mov ecx, dword ptr [render_display_00628130]
        push edi
        call sink_00467230
        push edi
        mov ecx, esi
        call callee_00468ae0
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        call callee_0044fea0
        pop edi
        pop esi
        pop ebx
        add esp, 8
        ret
    }
}
}
