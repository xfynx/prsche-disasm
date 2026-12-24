// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00465d80_1912.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_vtable_callee_00465d80(int arg) {
    __asm {
        mov eax, dword ptr [startup_network_00628c70]
        test eax, eax
        je L_00465d80_029
        mov ecx, dword ptr [eax + 8]
        test ecx, ecx
        je L_00465d80_029
        mov cl, byte ptr [eax + 0xbf]
        test cl, cl
        jne L_00465d80_029
        mov cl, byte ptr [eax + 0xbd]
        mov eax, dword ptr [replay_mode_flag_00606858]
        test cl, cl
        jne L_00465d80_02e
L_00465d80_029:
        mov eax, dword ptr [data_0065741c]
L_00465d80_02e:
        ret
    }
}
}
