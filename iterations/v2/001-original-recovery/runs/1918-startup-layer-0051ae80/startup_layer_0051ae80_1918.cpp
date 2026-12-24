// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0051ae80_1918.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl startup_vtable_callee_0051ae80(void) {
    __asm {
        mov edx, dword ptr [data_0069c8d0]
        xor eax, eax
        push esi
        mov esi, dword ptr [data_0069c8cc]
        test edx, edx
        jle L_0051ae80_02a
        lea ecx, [esi + 0xe8]
L_0051ae80_019:
        cmp word ptr [ecx], 0
        je L_0051ae80_02e
        inc eax
        add ecx, 0xf0
        cmp eax, edx
        jl L_0051ae80_019
L_0051ae80_02a:
        mov eax, esi
        pop esi
        ret
L_0051ae80_02e:
        lea eax, [eax + eax*2]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, esi
        pop esi
        ret
    }
}
}
