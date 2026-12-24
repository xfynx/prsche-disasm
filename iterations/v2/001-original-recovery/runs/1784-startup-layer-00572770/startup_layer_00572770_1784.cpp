// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00572770_1784.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00572770(void *a, void *b, void *c) {
    __asm {
        mov eax, dword ptr [esp + 4]
        test eax, eax
        je L_00572770_010
        mov ecx, dword ptr [render_driver_limit_c_006a6440]
        mov dword ptr [eax], ecx
L_00572770_010:
        mov eax, dword ptr [esp + 8]
        test eax, eax
        je L_00572770_020
        mov edx, dword ptr [render_driver_limit_a_006a6448]
        mov dword ptr [eax], edx
L_00572770_020:
        mov eax, dword ptr [esp + 0xc]
        test eax, eax
        je L_00572770_030
        mov ecx, dword ptr [render_driver_limit_b_006a6444]
        mov dword ptr [eax], ecx
L_00572770_030:
        ret
    }
}
}
