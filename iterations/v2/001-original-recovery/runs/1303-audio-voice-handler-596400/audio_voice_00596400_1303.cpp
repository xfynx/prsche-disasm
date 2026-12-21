// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596400_1303.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596400(void* voice, std::int32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov eax, dword ptr [eax + 0x34]
        test eax, eax
        je L_00596400_031
        fild dword ptr [esp + 8]
        lea edx, [esp + 4]
        push 4
        push edx
        push 0
        fmul dword ptr [audio_voice_level_scale_005c1788]
        push 0
        push 1
        push offset audio_voice_guid_005c17e8
        push eax
        fstp dword ptr [esp + 0x20]
        mov ecx, dword ptr [eax]
        call dword ptr [ecx + 0x10]
L_00596400_031:
        ret
    }
}
}
