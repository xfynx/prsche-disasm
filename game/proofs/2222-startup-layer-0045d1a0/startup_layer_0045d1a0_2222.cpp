// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045d1a0_2222.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0045d1a0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x78
        mov eax, dword ptr [scene_sky_cleanup_state_00627e5c]
        mov dword ptr [esp], ecx
        mov cl, byte ptr [eax + 0x140]
        test cl, cl
        je L_0045d1a0_103
        mov eax, dword ptr [render_display_00628130]
        push ebx
        push ebp
        push esi
        mov ecx, dword ptr [eax + 0x70]
        mov ebp, dword ptr [eax + 0x10]
        push edi
        push 0
        mov ecx, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx + 0xc]
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x18], edx
        mov dword ptr [esp + 0x1c], eax
        call callee_00537870
        mov ecx, dword ptr [render_display_00628130]
        push 7
        mov edx, dword ptr [ecx + 0x70]
        mov ecx, dword ptr [edx + 4]
        call render_driver_set_state28_00537830
        lea ebx, [ebp + 0xb8]
        mov ecx, 0x18
        mov esi, ebx
        lea edi, [esp + 0x28]
        rep movsd
        mov ecx, dword ptr [esp + 0x10]
        lea eax, [ebx + 0x54]
        add ecx, 0x38
        mov dword ptr [esp + 0x1c], 0
        mov edx, dword ptr [eax]
        mov dword ptr [esp + 0x20], 0
        mov dword ptr [ecx], edx
        mov dword ptr [esp + 0x24], 0
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 4], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ecx + 8], eax
        lea ecx, [esp + 0x1c]
        push ecx
        mov ecx, ebx
        call callee_00466220
        push 0xa
        push 0x24
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        mov ecx, ebp
        call sink_00466f30
        mov ecx, dword ptr [scene_sky_cleanup_state_00627e5c]
        call callee_00460460
        mov eax, dword ptr [render_display_00628130]
        mov edx, dword ptr [esp + 0x14]
        push edx
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call callee_00537870
        mov eax, dword ptr [render_display_00628130]
        mov edx, dword ptr [esp + 0x18]
        push edx
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call render_driver_set_state28_00537830
        mov ecx, 0x18
        lea esi, [esp + 0x28]
        mov edi, ebx
        rep movsd
        mov ecx, ebp
        call sink_00466f30
        pop edi
        pop esi
        pop ebp
        pop ebx
L_0045d1a0_103:
        add esp, 0x78
        ret
    }
}
}
