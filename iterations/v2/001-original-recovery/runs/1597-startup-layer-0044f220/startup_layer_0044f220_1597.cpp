// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044f220_1597.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0044f220(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [render_mode_setting_00657d70]
        inc eax
        cmp eax, 4
        mov dword ptr [render_mode_setting_00657d70], eax
        jne L_0044f220_01a
        mov dword ptr [render_mode_setting_00657d70], 0
L_0044f220_01a:
        ret
    }
}
}
