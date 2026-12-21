// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005960e0_1347.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_backend_stream_list_pop_005960e0(void* state, void* list) {
    __asm {
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov eax, dword ptr [edi + 4]
        test eax, eax
        jle L_005960e0_047
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push esi
        mov esi, dword ptr [edi]
        dec eax
        push esi
        mov edx, dword ptr [esi + 0x48]
        push ebx
        inc edx
        mov dword ptr [edi + 4], eax
        mov byte ptr [ebx + 0xc], 1
        mov dword ptr [esi + 0x48], edx
        call audio_backend_stream_lock_00595eb0
        add esp, 8
        test eax, eax
        jne L_005960e0_034
        mov dword ptr [edi + 4], eax
L_005960e0_034:
        push ebx
        push esi
        call audio_backend_stream_position_00595aa0
        add esp, 8
        mov eax, 1
        pop esi
        pop ebx
        pop edi
        ret
L_005960e0_047:
        mov eax, 1
        pop edi
        ret
    }
}
}
