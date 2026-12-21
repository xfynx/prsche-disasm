// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596ca0_1299.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596ca0(void* list) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ebx
        xor ebx, ebx
        mov bl, byte ptr [eax]
        test ebx, ebx
        jle L_00596ca0_02c
        push esi
        push edi
        lea edi, [eax + 4]
L_00596ca0_012:
        movsx esi, word ptr [edi]
        push esi
        call audio_mixer_detach_slot_00598690
        push esi
        call audio_backend_voice_finalize_00589c00
        add esp, 8
        add edi, 2
        dec ebx
        jne L_00596ca0_012
        pop edi
        pop esi
L_00596ca0_02c:
        pop ebx
        ret
    }
}
}
