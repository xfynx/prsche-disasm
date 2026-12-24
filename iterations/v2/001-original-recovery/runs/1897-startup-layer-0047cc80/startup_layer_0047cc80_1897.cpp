// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047cc80_1897.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0047cc80(void* self, void* unused_edx, unsigned int arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        push eax
        call sink_00477ba0
        xor al, al
        mov dword ptr [esi], 0x5b477c
        mov byte ptr [esi + 4], al
        mov byte ptr [esi + 5], al
        mov eax, esi
        pop esi
        ret 4
    }
}
}
