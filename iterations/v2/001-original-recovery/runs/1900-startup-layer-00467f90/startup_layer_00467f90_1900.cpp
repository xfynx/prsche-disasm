// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00467f90_1900.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00467f90(void* self, void* unused) {
    __asm {
        mov eax, dword ptr [ecx + 0x70]
        mov edx, 3
        mov ecx, dword ptr [eax + 4]
        mov eax, dword ptr [ecx + 0x10]
        sub edx, eax
        mov eax, dword ptr [render_display_00628130]
        push edx
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call render_driver_set_state2_00537890
        ret
    }
}
}
