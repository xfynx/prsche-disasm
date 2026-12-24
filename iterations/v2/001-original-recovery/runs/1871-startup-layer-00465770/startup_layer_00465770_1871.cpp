// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00465770_1871.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_vtable_callee_00465770(int arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, eax
        shl ecx, 5
        add ecx, eax
        lea edx, [eax + ecx*2]
        movsx eax, word ptr [edx*4 + record_00627f3c]
        ret
    }
}
}
