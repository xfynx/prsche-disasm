// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045db90_1594.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0045db90(void* self, void* unused_edx) {
    __asm {
        mov al, byte ptr [ecx + 0x60]
        test al, al
        jne L_0045db90_016
        mov byte ptr [ecx + 0x60], 1
        mov ecx, dword ptr [scene_flare_aux_00627e1c]
        jmp callee_00459a20
L_0045db90_016:
        ret
    }
}
}
