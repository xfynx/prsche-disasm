// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053eee0_2141.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl compare_0053eee0(const void* a, const void* b) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push esi
        mov esi, dword ptr [esp + 0xc]
        mov ax, word ptr [edx + 2]
        mov cx, word ptr [esi + 2]
        cmp ax, cx
        jne L_0053eee0_024
        xor eax, eax
        xor ecx, ecx
        mov ax, word ptr [edx]
        mov cx, word ptr [esi]
        sub eax, ecx
        pop esi
        ret
L_0053eee0_024:
        and ecx, 0xffff
        and eax, 0xffff
        sub eax, ecx
        pop esi
        ret
    }
}
}
