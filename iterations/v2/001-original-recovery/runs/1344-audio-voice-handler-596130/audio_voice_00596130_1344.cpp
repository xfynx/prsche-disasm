// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596130_1344.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_voice_handler_00596130(void* list, void* item) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov eax, dword ptr [esi + 4]
        test eax, eax
        jle L_00596130_02e
        cmp dword ptr [edi + 4], -1
        jne L_00596130_02e
        dec eax
        mov dword ptr [esi + 4], eax
        mov eax, dword ptr [esi]
        push eax
        push edi
        call audio_backend_stream_lock_00595eb0
        add esp, 8
        test eax, eax
        jne L_00596130_02e
        mov dword ptr [esi + 4], eax
L_00596130_02e:
        mov ecx, dword ptr [esi]
        push edi
        push ecx
        call audio_backend_stream_position_00595aa0
        add esp, 8
        mov eax, 1
        pop edi
        pop esi
        ret
    }
}
}
