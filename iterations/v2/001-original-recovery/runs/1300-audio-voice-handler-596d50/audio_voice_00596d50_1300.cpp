// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596d50_1300.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596d50(void* voice, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [audio_backend_voice_table_006b489c]
        movsx eax, word ptr [eax + 2]
        mov ecx, eax
        shl ecx, 5
        sub ecx, eax
        lea eax, [edx + ecx*8]
        mov eax, dword ptr [edx + ecx*8 + 0x20]
        test eax, eax
        je L_00596d50_02e
        mov ecx, dword ptr [esp + 8]
        push ecx
        push eax
        call audio_voice_level_00599fa0
        add esp, 8
L_00596d50_02e:
        ret
    }
}
}
