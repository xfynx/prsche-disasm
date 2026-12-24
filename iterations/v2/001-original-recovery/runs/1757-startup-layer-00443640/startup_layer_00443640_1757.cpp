// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00443640_1757.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00443640() {
    __asm {
        push esi
        mov esi, dword ptr [startup_list_head_006115f0]
        test esi, esi
        je L_00443640_01c
L_00443640_00b:
        mov eax, dword ptr [esi]
        mov ecx, esi
        call dword ptr [eax + 0x20]
        mov esi, dword ptr [esi + 0x474]
        test esi, esi
        jne L_00443640_00b
L_00443640_01c:
        pop esi
        ret
    }
}
}
