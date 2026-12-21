// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595b10_1350.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_backend_stream_release_00595b10(void* context) {
    __asm {
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov esi, dword ptr [edi]
        push esi
        push 0x6b7d20
        call io_locked_remove_005808f0
        add esp, 8
        test eax, eax
        je L_00595b10_03a
        mov dword ptr [esi + 0x28], 0
        mov eax, dword ptr [edi + 4]
        push esi
        call dword ptr [eax + 4]
        push esi
        call dword ptr [esi + 0x1c]
        push esi
        push 0x6b7d00
        call io_prepend_005806e0
        add esp, 0x10
L_00595b10_03a:
        pop edi
        pop esi
        ret
    }
}
}
