// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00468ca0_2233.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00468ca0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [application_state_006573e8+0x3c]
        sub esp, 0xc
        cmp eax, 2
        push edi
        mov edi, ecx
        je L_00468ca0_186
        cmp eax, 3
        je L_00468ca0_186
        call callee_004275a0
        test al, al
        je L_00468ca0_186
        mov eax, dword ptr [data_00628144]
        test eax, eax
        je L_00468ca0_186
        mov eax, dword ptr [render_display_00628130]
        push ebx
        mov ebx, 1
        mov dword ptr [esp + 8], 0x42480000
        mov dword ptr [eax + 0x64], ebx
        mov ecx, dword ptr [data_00628144]
        mov byte ptr [ecx + 0x118], 0
        mov edx, dword ptr [data_00628144]
        mov byte ptr [edx + 0x119], 3
        mov eax, dword ptr [data_00628144]
        mov byte ptr [eax + 0x11a], bl
        mov ecx, dword ptr [data_00628144]
        mov byte ptr [ecx + 0x11b], bl
        mov edx, dword ptr [data_00628144]
        mov byte ptr [edx + 0x11c], bl
        mov eax, dword ptr [data_00628144]
        mov dword ptr [eax + 0x12c], ebx
        mov ecx, dword ptr [data_00628144]
        mov dword ptr [ecx + 0x120], 0x43480000
        fld dword ptr [render_mode_state_00619790+0x3c]
        fmul dword ptr [session_tick_scalar_005b2680]
        fst dword ptr [esp + 0xc]
        fcomp dword ptr [session_float_005b251c]
        fnstsw ax
        test bl, ah
        lea eax, [esp + 8]
        jne L_00468ca0_0c9
        lea eax, [esp + 0xc]
L_00468ca0_0c9:
        fld dword ptr [eax]
        mov edx, dword ptr [data_00628144]
        fld st(0)
        fstp dword ptr [edx + 0x124]
        mov eax, dword ptr [data_00628144]
        fld st(0)
        fmul st,st(1)
        fstp dword ptr [eax + 0x128]
        mov ecx, dword ptr [data_00628144]
        add ecx, 0x2c
        push ecx
        fstp st(0)
        call callee_004611a0
        mov dl, byte ptr [application_core_00627f43]
        mov ecx, dword ptr [data_0065742c]
        add esp, 4
        or dl, 0x10
        mov eax, ebx
        mov dword ptr [esp + 0x10], ebx
        test ecx, ecx
        mov byte ptr [application_core_00627f43], dl
        mov dword ptr [esp + 0xc], 2
        pop ebx
        je L_00468ca0_126
        xor eax, eax
L_00468ca0_126:
        mov edx, dword ptr [esp + eax*4 + 8]
        mov eax, dword ptr [render_display_00628130]
        push esi
        push edx
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call render_driver_set_state2_00537890
        mov ecx, dword ptr [scene_flare_aux_00627e1c]
        mov esi, dword ptr [data_00628144]
        call callee_00459a70
        push eax
        mov ecx, esi
        call callee_00466e60
        mov ecx, dword ptr [render_display_00628130]
        push esi
        call sink_00467230
        push esi
        mov ecx, edi
        call callee_00468ae0
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        call callee_0044fea0
        mov al, byte ptr [application_core_00627f43]
        pop esi
        and al, 0xef
        mov byte ptr [application_core_00627f43], al
L_00468ca0_186:
        pop edi
        add esp, 0xc
        ret
    }
}
}
