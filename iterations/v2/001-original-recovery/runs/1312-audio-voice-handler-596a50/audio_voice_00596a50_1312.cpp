// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596a50_1312.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596a50(void* record, std::int32_t value) {
    __asm {
        fild dword ptr [esp + 8]
        push ebx
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        fmul dword ptr [esi + 0x1c]
        call audio_stream_ftol_005a0f98
        mov ebx, eax
        xor eax, eax
        mov al, byte ptr [esi]
        mov edi, eax
        test edi, edi
        jle L_00596a50_035
        add esi, 4
L_00596a50_022:
        movsx ecx, word ptr [esi]
        push ebx
        push ecx
        call audio_voice_note_apply_00599830
        add esp, 8
        add esi, 2
        dec edi
        jne L_00596a50_022
L_00596a50_035:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
