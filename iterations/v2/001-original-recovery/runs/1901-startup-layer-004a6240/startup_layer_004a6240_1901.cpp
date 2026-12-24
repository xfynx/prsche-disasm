// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004a6240_1901.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_004a6240(unsigned int arg) {
    __asm {
        sub esp, 0x20
        lea eax, [esp]
        push eax
        call audio_queue_request_init_004af8d0
        mov ecx, dword ptr [esp + 0x28]
        lea edx, [esp + 4]
        push edx
        mov dword ptr [esp + 0x20], ecx
        call audio_queue_enqueue_004b05a0
        add esp, 0x28
        ret
    }
}
}
