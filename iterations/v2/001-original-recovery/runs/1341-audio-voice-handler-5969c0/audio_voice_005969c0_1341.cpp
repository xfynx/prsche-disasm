// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005969c0_1341.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_005969c0(void* object, int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        push edi
        mov cl, byte ptr [eax]
        mov edi, ecx
        test edi, edi
        jle L_005969c0_04d
        fild dword ptr [esp + 0xc]
        push ebx
        push esi
        lea esi, [eax + 4]
        fmul dword ptr [audio_voice_level_scale_005c1788]
        fstp dword ptr [esp + 0x10]
        mov ebx, dword ptr [esp + 0x10]
L_005969c0_026:
        movsx eax, word ptr [esi]
        mov ecx, dword ptr [audio_backend_voice_table_006b489c]
        mov edx, eax
        shl edx, 5
        sub edx, eax
        lea edx, [ecx + edx*8 + 4]
        push edx
        push ebx
        push eax
        call audio_mixer_target_slot_00598700
        add esp, 0xc
        add esi, 2
        dec edi
        jne L_005969c0_026
        pop esi
        pop ebx
L_005969c0_04d:
        pop edi
        ret
    }
}
}
