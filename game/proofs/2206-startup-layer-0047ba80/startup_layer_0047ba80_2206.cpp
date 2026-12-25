// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047ba80_2206.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0047ba80(void* self, void* unused_edx, void* arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        add ecx, 4
        push esi
        mov edx, eax
        mov esi, dword ptr [ecx]
        mov dword ptr [edx], esi
        mov esi, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], esi
        pop esi
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], ecx
        ret 4
    }
}
}
