// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00443610_2204.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00443610(void) {
    __asm {
        push esi
        push 0xa
        push 0x24
        call dword ptr [render_thrash_exports_006bd910+0x6c]
        mov esi, dword ptr [startup_list_head_006115f0]
        test esi, esi
        je L_00443610_028
L_00443610_015:
        push 0
        mov ecx, esi
        call callee_004430a0
        mov esi, dword ptr [esi + 0x474]
        test esi, esi
        jne L_00443610_015
L_00443610_028:
        pop esi
        ret
    }
}
}
