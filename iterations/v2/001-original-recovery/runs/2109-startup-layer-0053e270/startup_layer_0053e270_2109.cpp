// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053e270_2109.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_0053e270(unsigned int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        cmp eax, 0x41
        jl L_0053e270_012
        cmp eax, 0x5a
        jg L_0053e270_012
        add eax, 0x20
        ret
L_0053e270_012:
        cmp eax, 0x61
        jl L_0053e270_020
        cmp eax, 0x7a
        jg L_0053e270_020
        add eax, -0x20
        ret
L_0053e270_020:
        cmp eax, 0xc0
        jl L_0053e270_032
        cmp eax, 0xd6
        jg L_0053e270_032
        add eax, 0x20
        ret
L_0053e270_032:
        cmp eax, 0xd8
        jl L_0053e270_044
        cmp eax, 0xde
        jg L_0053e270_044
        add eax, 0x20
        ret
L_0053e270_044:
        cmp eax, 0xe0
        jl L_0053e270_056
        cmp eax, 0xf6
        jg L_0053e270_056
        add eax, -0x20
        ret
L_0053e270_056:
        cmp eax, 0xf8
        jl L_0053e270_068
        cmp eax, 0xfe
        jg L_0053e270_068
        add eax, -0x20
        ret
L_0053e270_068:
        xor eax, eax
        ret
    }
}
}
