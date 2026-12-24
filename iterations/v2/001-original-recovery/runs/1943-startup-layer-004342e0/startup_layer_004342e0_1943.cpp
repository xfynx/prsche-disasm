// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004342e0_1943.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004342e0(void* self, void* unused_edx, std::uint32_t lo, std::uint32_t hi) {
    __asm {
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 8]
        mov al, byte ptr [esi + 0xb8]
        test al, al
        mov eax, dword ptr [esp + 0xc]
        jne L_004342e0_01b
        mov dword ptr [esi + 0x2c], ecx
        mov dword ptr [esi + 0x30], eax
L_004342e0_01b:
        push eax
        push ecx
        mov ecx, esi
        call sink_00434310
        mov byte ptr [esi + 0xb8], 0
        pop esi
        ret 8
    }
}
}
