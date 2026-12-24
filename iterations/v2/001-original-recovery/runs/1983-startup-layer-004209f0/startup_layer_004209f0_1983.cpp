// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004209f0_1983.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_004209f0(void) {
    __asm {
        sub esp, 8
        mov eax, dword ptr [sim_lists_vec_0060c818]
        mov edx, dword ptr [DAT_0060c95c]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        mov ecx, dword ptr [eax + 0xfc]
        mov edx, dword ptr [eax + 0x100]
        mov dword ptr [esp], ecx
        mov dword ptr [esp + 4], edx
        fild dword ptr [esp]
        fild dword ptr [esp + 4]
        fstp dword ptr [esp + 4]
        fild dword ptr [data_0060c900]
        fdivr st,st(1)
        fstp dword ptr [esp]
        mov eax, dword ptr [esp]
        fstp st(0)
        fild dword ptr [data_0060c81c]
        fdivr dword ptr [esp + 4]
        fstp dword ptr [esp + 4]
        mov edx, dword ptr [esp + 4]
        add esp, 8
        ret
    }
}
}
