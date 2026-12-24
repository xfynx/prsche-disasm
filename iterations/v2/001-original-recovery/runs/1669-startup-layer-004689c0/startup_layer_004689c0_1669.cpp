// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004689c0_1669.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004689c0(void* self, void* unused_edx) {
    __asm {
        push esi
        push edi
        mov edi, ecx
        mov ecx, dword ptr [render_display_00628130]
        call sink_004680d0
        call render_display_texture_reset_0053c3d0
        call sink_0053c3f0
        call sink_0053c410
        call render_display_texture_reset_0053c3d0
        call render_display_texture_reset_0053c3d0
        mov eax, dword ptr [frame_reset_word_00606a90]
        test eax, eax
        jne L_004689c0_08c
        mov eax, dword ptr [frame_reset_word_00606a98]
        test eax, eax
        jne L_004689c0_08c
        mov eax, dword ptr [frame_reset_word_00606a8c]
        test eax, eax
        jne L_004689c0_08c
        call audio_probe_clock_0053c2e0
        mov esi, dword ptr [data_00628148]
        mov ecx, eax
        sub ecx, esi
        cmp ecx, 0xc
        jbe L_004689c0_066
        add eax, -2
        mov ecx, 2
        mov dword ptr [data_00628148], eax
        jmp L_004689c0_06b
L_004689c0_066:
        cmp ecx, 2
        jb L_004689c0_08c
L_004689c0_06b:
        shr ecx, 1
        mov esi, ecx
L_004689c0_06f:
        mov ecx, dword ptr [data_00628148]
        add ecx, 2
        mov dword ptr [data_00628148], ecx
        mov ecx, dword ptr [scene_stage_tree_root_00627df0]
        call sink_004551e0
        dec esi
        jne L_004689c0_06f
L_004689c0_08c:
        movsx eax, word ptr [data_00627f5c]
        mov ecx, dword ptr [scene_route_root_object_0061bc38]
        push eax
        call sink_0044fcb0
        push ecx
        fstp dword ptr [esp]
        call sink_0044f1a0
        add esp, 4
        fstp st(0)
        call sink_0044ec80
        mov ecx, edi
        call sink_00468ba0
        mov ecx, dword ptr [edi + 8]
        push ecx
        mov ecx, dword ptr [render_display_00628130]
        call sink_00467230
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        mov edx, dword ptr [edi + 8]
        push edx
        call sink_00425950
        add esp, 4
        mov ecx, edi
        call sink_00468ca0
        mov eax, dword ptr [edi + 8]
        push eax
        call sink_00425810
        mov ecx, dword ptr [edi + 8]
        add esp, 4
        push ecx
        mov ecx, dword ptr [render_display_00628130]
        call sink_00467230
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        mov ecx, dword ptr [render_display_00628130]
        call sink_004680f0
        pop edi
        pop esi
        ret
    }
}
}
