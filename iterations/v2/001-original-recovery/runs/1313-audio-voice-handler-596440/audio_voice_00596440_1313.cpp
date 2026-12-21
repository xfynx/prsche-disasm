// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596440_1313.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596440(void* record, std::int32_t value) {
    __asm {
        fild dword ptr [esp + 8]
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        fmul dword ptr [edi + 0xc]
        call audio_stream_ftol_005a0f98
        mov esi, eax
        movsx eax, word ptr [audio_voice_limit_min_006b17e2]
        cmp esi, eax
        jl L_00596440_028
        mov eax, dword ptr [audio_voice_limit_max_006b17e4]
        cmp esi, eax
        jle L_00596440_02a
L_00596440_028:
        mov esi, eax
L_00596440_02a:
        mov eax, dword ptr [edi + 0x2c]
        push esi
        push eax
        mov ecx, dword ptr [eax]
        call dword ptr [ecx + 0x44]
        test eax, eax
        jne L_00596440_055
        mov ecx, dword ptr [edi + 0x1c]
        mov eax, 0x10624dd3
        imul ecx, esi
        imul ecx
        sar edx, 6
        mov eax, edx
        mov dword ptr [edi + 0x18], esi
        shr eax, 0x1f
        add edx, eax
        mov dword ptr [edi + 0x20], edx
L_00596440_055:
        pop edi
        pop esi
        ret
    }
}
}
