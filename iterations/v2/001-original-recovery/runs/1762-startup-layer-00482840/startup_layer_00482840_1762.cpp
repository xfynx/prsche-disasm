// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00482840_1762.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00482840(void* self, void* unused_edx, std::uint32_t arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        push eax
        call sink_00478040
        mov al, 1
        mov dword ptr [esi + 0x48], 0
        mov byte ptr [esi + 4], al
        mov byte ptr [esi + 5], al
        mov dword ptr [esi], 0x5b47e0
        mov eax, esi
        pop esi
        ret 4
    }
}
}
