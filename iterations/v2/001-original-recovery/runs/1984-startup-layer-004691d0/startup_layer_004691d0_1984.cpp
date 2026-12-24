// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004691d0_1984.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_004691d0(unsigned int arg1, unsigned int arg2, unsigned int arg3, unsigned int arg4, unsigned int arg5, unsigned int arg6) {
    __asm {
        push esi
        mov esi, dword ptr [data_00628144]
        test esi, esi
        je L_004691d0_025
        mov ecx, esi
        call callee_00466e90
        push esi
        call application_release_0059f050
        add esp, 4
        mov dword ptr [data_00628144], 0
L_004691d0_025:
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x14]
        push eax
        mov eax, dword ptr [esp + 0x14]
        push ecx
        mov ecx, dword ptr [esp + 0x14]
        push 0xff77bbff
        push edx
        mov edx, dword ptr [esp + 0x18]
        push eax
        push ecx
        mov ecx, dword ptr [render_display_00628130]
        push edx
        push 1
        call sink_004672f0
        mov dword ptr [data_00628144], eax
        pop esi
        ret
    }
}
}
