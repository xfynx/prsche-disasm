// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042c860_1907.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0042c860(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    __asm {
        mov eax, dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 8]
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x10]
        push eax
        mov eax, dword ptr [esp + 0xc]
        push ecx
        push edx
        push eax
        mov ecx, esi
        call sink_00436740
        mov dword ptr [esi], 0x5b2ed8
        mov eax, esi
        pop esi
        ret 0x10
    }
}
}
