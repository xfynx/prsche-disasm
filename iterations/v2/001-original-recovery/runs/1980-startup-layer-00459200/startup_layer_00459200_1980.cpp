// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00459200_1980.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00459200(void* self, void* unused_edx, void* buf, int zero) {
    __asm {
        push edi
        mov edi, ecx
        mov eax, dword ptr [edi + 0xc]
        mov ecx, dword ptr [eax + 4]
        test ecx, ecx
        je L_00459200_054
        mov eax, dword ptr [render_display_00628130]
        mov ecx, dword ptr [eax + 0x10]
        cmp dword ptr [ecx + 0x12c], 2
        jne L_00459200_054
        mov edx, dword ptr [eax + 0x70]
        push esi
        push 0
        mov ecx, dword ptr [edx + 4]
        mov esi, dword ptr [ecx + 0xc]
        call callee_00537870
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0xc]
        push eax
        push ecx
        mov ecx, dword ptr [edi + 0xc]
        call callee_00457e60
        mov edx, dword ptr [render_display_00628130]
        push esi
        mov eax, dword ptr [edx + 0x70]
        mov ecx, dword ptr [eax + 4]
        call callee_00537870
        pop esi
L_00459200_054:
        pop edi
        ret 8
    }
}
}
