// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0056ca20_1908.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0056ca20(unsigned int, void const*, unsigned int, unsigned int, void*, unsigned int) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x14]
        push 1
        push eax
        mov eax, dword ptr [esp + 0x18]
        push ecx
        mov ecx, dword ptr [esp + 0x18]
        push edx
        mov edx, dword ptr [esp + 0x18]
        push eax
        push ecx
        push edx
        call application_audio_stream_create_005673d0
        add esp, 0x1c
        ret
    }
}
}
