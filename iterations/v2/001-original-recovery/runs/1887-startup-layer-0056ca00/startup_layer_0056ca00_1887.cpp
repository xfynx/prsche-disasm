// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0056ca00_1887.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl sink_0056ca00(unsigned int, unsigned int, unsigned int) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [esp + 4]
        push 2
        push eax
        push 0
        push ecx
        push edx
        call audio_service_stream_start_00567550
        add esp, 0x14
        ret
    }
}
}
