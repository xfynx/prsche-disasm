// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00534310_1627.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_00534310(void*, void*) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov ecx, eax
        xor esi, esi
        and ecx, 1
        cmp cl, 1
        jne L_00534310_020
        mov edx, dword ptr [esp + 0xc]
        push edx
        call sink_005342a0
        add esp, 4
        pop esi
        ret
L_00534310_020:
        and eax, 2
        cmp al, 2
        jne L_00534310_046
        call sink_00533fc0
        push eax
        call child_0056dac0
        test eax, eax
        je L_00534310_046
        push eax
        call sink_00534010
        add esp, 4
        mov eax, 1
        pop esi
        ret
L_00534310_046:
        mov eax, esi
        pop esi
        ret
    }
}
}
