// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599a00_1296.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_index_dispatch_00599a00(std::int32_t index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [audio_voice_index_table_006b17d0]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, ecx
        mov ecx, dword ptr [eax + 0x38]
        test ecx, ecx
        je L_00599a00_023
        mov eax, dword ptr [eax + 0x3c]
        push eax
        call ecx
        add esp, 4
        ret
L_00599a00_023:
        or eax, 0xffffffff
        ret
    }
}
}
