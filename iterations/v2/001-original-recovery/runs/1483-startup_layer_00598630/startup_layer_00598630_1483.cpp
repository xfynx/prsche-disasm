// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00598630_1483.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_commit_entry_00598630(int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [audio_backend_voice_table_006b17d0]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, edx
        xor edx, edx
        mov dl, byte ptr [audio_release_channel_count_006b16a5]
        test edx, edx
        jle L_00598630_02e
        push esi
        lea ecx, [eax + 0x14]
L_00598630_022:
        mov esi, dword ptr [ecx + 0x10]
        mov dword ptr [ecx], esi
        add ecx, 4
        dec edx
        jne L_00598630_022
        pop esi
L_00598630_02e:
        mov ecx, dword ptr [eax + 0x10]
        mov byte ptr [eax + 1], 0
        mov dword ptr [eax + 0xc], ecx
        mov byte ptr [eax], 2
        ret
    }
}
}
