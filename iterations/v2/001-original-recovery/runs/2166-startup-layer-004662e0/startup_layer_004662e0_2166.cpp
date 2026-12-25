// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004662e0_2166.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004662e0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push esi
        mov esi, ecx
        push esi
        fld dword ptr [esi + 0x48]
        fchs
        fstp dword ptr [esi + 0x48]
        fld dword ptr [esi + 0x4c]
        fchs
        fstp dword ptr [esi + 0x4c]
        fld dword ptr [esi + 0x50]
        lea eax, [esi + 0x30]
        fchs
        fstp dword ptr [esi + 0x50]
        push eax
        call vec3_normalize_00532a00
        fld dword ptr [esi + 0x54]
        fchs
        fstp dword ptr [esp + 0xc]
        fld dword ptr [esi + 0x58]
        fchs
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x5c]
        lea ecx, [esi + 0x24]
        lea edx, [esp + 0xc]
        push ecx
        push esi
        fchs
        fstp dword ptr [esp + 0x1c]
        push edx
        push 1
        call transform_vectors_00532a40
        add esp, 0x18
        pop esi
        add esp, 0xc
        ret
    }
}
}
