// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595580_1360.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_voice_key_00595580(IoNode* node, std::uint32_t argument) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov cx, word ptr [eax + 0x10]
        push ecx
        call tiny_bswap_00595560
        add esp, 4
        and eax, 0xffff
        ret
    }
}
}
