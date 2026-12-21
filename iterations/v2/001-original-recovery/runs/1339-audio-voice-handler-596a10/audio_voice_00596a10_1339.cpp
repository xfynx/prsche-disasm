// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596a10_1339.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596a10(void* object, int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        push edi
        mov cl, byte ptr [eax]
        mov edi, ecx
        test edi, edi
        jle L_00596a10_03b
        fild dword ptr [esp + 0xc]
        push ebx
        push esi
        lea esi, [eax + 4]
        fmul dword ptr [audio_voice_level_scale_005c1788]
        fstp dword ptr [esp + 0x10]
        mov ebx, dword ptr [esp + 0x10]
L_00596a10_026:
        movsx edx, word ptr [esi]
        push ebx
        push edx
        call audio_voice_slot_set_00599800
        add esp, 8
        add esi, 2
        dec edi
        jne L_00596a10_026
        pop esi
        pop ebx
L_00596a10_03b:
        pop edi
        ret
    }
}
}
