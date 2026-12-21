// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596b10_1302.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596b10(void* voice, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        push edi
        mov cl, byte ptr [eax]
        mov edi, ecx
        test edi, edi
        jle L_00596b10_02d
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push esi
        lea esi, [eax + 4]
L_00596b10_018:
        movsx edx, word ptr [esi]
        push ebx
        push edx
        call audio_voice_apply_b_00599970
        add esp, 8
        add esi, 2
        dec edi
        jne L_00596b10_018
        pop esi
        pop ebx
L_00596b10_02d:
        pop edi
        ret
    }
}
}
