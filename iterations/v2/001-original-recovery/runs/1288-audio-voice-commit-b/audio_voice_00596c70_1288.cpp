// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596c70_1288.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_commit_b_00596c70(const void* record) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        push edi
        mov cl, byte ptr [eax]
        mov edi, ecx
        test edi, edi
        jle L_00596c70_02a
        push esi
        lea esi, [eax + 4]
L_00596c70_013:
        movsx edx, word ptr [esi]
        push edx
        call audio_voice_commit_entry_00598630
        add esp, 4
        add esi, 2
        dec edi
        jne L_00596c70_013
        pop esi
        xor eax, eax
        pop edi
        ret
L_00596c70_02a:
        xor eax, eax
        pop edi
        ret
    }
}
}
