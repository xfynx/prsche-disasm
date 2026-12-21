// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059a330_1308.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_node_init_0059a330(void* node) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        mov dword ptr [eax + 4], offset audio_voice_node_callback_0059a200
        mov dword ptr [eax + 0x2c], ecx
        mov dword ptr [eax + 0x30], ecx
        mov dword ptr [eax + 0x34], ecx
        mov dword ptr [eax + 0x38], ecx
        mov dword ptr [eax + 0x10], ecx
        ret
    }
}
}
