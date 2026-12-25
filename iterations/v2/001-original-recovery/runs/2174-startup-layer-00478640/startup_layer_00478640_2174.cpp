// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00478640_2174.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall callee_00478640(void* self, void* unused_edx, std::uint32_t tag) {
    __asm {
        mov edx, dword ptr [ecx + 0x34]
        xor eax, eax
        push esi
        test edx, edx
        jle L_00478640_020
        mov ecx, dword ptr [ecx + 0x3c]
        mov esi, dword ptr [esp + 8]
        add ecx, 0x30
L_00478640_014:
        cmp dword ptr [ecx], esi
        je L_00478640_023
        inc eax
        add ecx, 0x38
        cmp eax, edx
        jl L_00478640_014
L_00478640_020:
        or eax, 0xffffffff
L_00478640_023:
        pop esi
        ret 4
    }
}
}
