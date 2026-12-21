// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596a90_1301.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596a90(void* voice, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        push edi
        mov cl, byte ptr [eax]
        mov edi, ecx
        test edi, edi
        jle L_00596a90_02d
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push esi
        lea esi, [eax + 4]
L_00596a90_018:
        movsx edx, word ptr [esi]
        push ebx
        push edx
        call audio_voice_apply_a_005998b0
        add esp, 8
        add esi, 2
        dec edi
        jne L_00596a90_018
        pop esi
        pop ebx
L_00596a90_02d:
        pop edi
        ret
    }
}
}
