// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00468ae0_2169.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00468ae0(void* self, void* unused_edx, void* child) {
    __asm {
        push esi
        call sink_004526c0
        call sink_004520a0
        mov esi, dword ptr [esp + 8]
        mov eax, dword ptr [esi + 0x12c]
        test eax, eax
        je L_00468ae0_030
        mov eax, dword ptr [data_00657db4]
        test eax, eax
        jne L_00468ae0_030
        mov al, byte ptr [data_00619799]
        test al, al
        jne L_00468ae0_030
        call sink_0045d7d0
L_00468ae0_030:
        mov al, byte ptr [esi + 0x11a]
        test al, al
        je L_00468ae0_045
        mov ecx, dword ptr [startup_context_table_00628bac]
        call sink_0047fb40
L_00468ae0_045:
        mov al, byte ptr [esi + 0x11b]
        test al, al
        je L_00468ae0_054
        call sink_00443610
L_00468ae0_054:
        mov eax, dword ptr [render_display_00628130]
        push 1
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call callee_00537870
        mov edx, dword ptr [render_display_00628130]
        push 3
        mov eax, dword ptr [edx + 0x70]
        mov ecx, dword ptr [eax + 4]
        call render_driver_set_state28_00537830
        mov ecx, dword ptr [render_display_00628130]
        call sink_00467290
        mov ecx, dword ptr [scene_stage_tree_root_00627df0]
        call sink_00455260
        call sink_0043f6e0
        mov eax, dword ptr [esi + 0x12c]
        pop esi
        cmp eax, 2
        jne L_00468ae0_0ae
        mov eax, dword ptr [data_00657db4]
        test eax, eax
        jne L_00468ae0_0ae
        call sink_0045d7f0
L_00468ae0_0ae:
        mov ecx, dword ptr [scene_stage_58b80_00627e08]
        call sink_00459020
        ret 4
    }
}
}
