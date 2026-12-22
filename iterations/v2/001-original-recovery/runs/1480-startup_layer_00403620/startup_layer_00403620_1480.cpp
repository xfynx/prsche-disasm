// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00403620_1480.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_00403620(void* self, void* unused_edx, void* a, void* b, void* c) {
    __asm {
        mov edx, dword ptr [esp + 8]
        mov eax, dword ptr [esp + 0xc]
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 8]
        push edx
        mov dword ptr [esi + 4], ecx
        mov ecx, esi
        mov dword ptr [esi], eax
        call startup_403e40_call_00403650
        mov eax, esi
        pop esi
        ret 0xc
    }
}
}
