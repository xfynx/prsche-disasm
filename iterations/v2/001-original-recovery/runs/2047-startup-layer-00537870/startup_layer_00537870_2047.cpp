// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00537870_2047.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00537870(void* self, void* unused_edx, int arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push eax
        push 0x39
        mov dword ptr [ecx + 0xc], eax
        call render_buffer_state_00540480
        add esp, 8
        ret 4
    }
}
}
