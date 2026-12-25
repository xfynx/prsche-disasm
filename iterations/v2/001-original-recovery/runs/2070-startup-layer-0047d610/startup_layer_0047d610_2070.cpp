// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047d610_2070.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl sink_0047d610(void* p) {
    __asm {
        mov eax, dword ptr [esp + 4]
L_0047d610_004:
        mov cl, byte ptr [eax]
        cmp cl, 0x61
        jl L_0047d610_010
        cmp cl, 0x7a
        jle L_0047d610_03d
L_0047d610_010:
        cmp cl, 0x41
        jl L_0047d610_01a
        cmp cl, 0x5a
        jle L_0047d610_03d
L_0047d610_01a:
        cmp cl, 0x30
        jl L_0047d610_024
        cmp cl, 0x39
        jle L_0047d610_03d
L_0047d610_024:
        cmp cl, 0x3b
        je L_0047d610_03d
        cmp cl, 0x7b
        je L_0047d610_045
        cmp cl, 0x7d
        je L_0047d610_03d
        cmp cl, 0x3d
        je L_0047d610_03d
        cmp cl, 0x3a
        jne L_0047d610_045
L_0047d610_03d:
        cmp cl, 0x7b
        je L_0047d610_045
        inc eax
        jmp L_0047d610_004
L_0047d610_045:
        inc eax
        mov edx, 1
L_0047d610_04b:
        mov cl, byte ptr [eax]
        cmp cl, 0x61
        jl L_0047d610_057
        cmp cl, 0x7a
        jle L_0047d610_084
L_0047d610_057:
        cmp cl, 0x41
        jl L_0047d610_061
        cmp cl, 0x5a
        jle L_0047d610_084
L_0047d610_061:
        cmp cl, 0x30
        jl L_0047d610_06b
        cmp cl, 0x39
        jle L_0047d610_084
L_0047d610_06b:
        cmp cl, 0x3b
        je L_0047d610_084
        cmp cl, 0x7b
        je L_0047d610_084
        cmp cl, 0x7d
        je L_0047d610_084
        cmp cl, 0x3d
        je L_0047d610_084
        cmp cl, 0x3a
        jne L_0047d610_097
L_0047d610_084:
        test edx, edx
        je L_0047d610_097
        cmp cl, 0x7b
        jne L_0047d610_08e
        inc edx
L_0047d610_08e:
        cmp cl, 0x7d
        jne L_0047d610_094
        dec edx
L_0047d610_094:
        inc eax
        jmp L_0047d610_04b
L_0047d610_097:
        ret
    }
}
}
