// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_initialize_59a080.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_voice_initialize_0059a080(void* object, void* descriptor, int index) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        push esi
        mov esi, dword ptr [esp + 8]
        test eax, eax
        mov dword ptr [esi + 4], offset audio_voice_process_00599fe0
        jl L_0059a080_028
        push eax
        call audio_pcm_channel_owner_00589710
        push eax
        call audio_pcm_stream_find_0059c130
        add esp, 8
        mov dword ptr [esi + 0x10], eax
        jmp L_0059a080_02f
L_0059a080_028:
        mov dword ptr [esi + 0x10], 0xffffffff
L_0059a080_02f:
        mov eax, dword ptr [esp + 0xc]
        xor edx, edx
        mov dword ptr [esi + 0x14], 0x3f800000
        mov dword ptr [esi + 0x18], 0
        mov dl, byte ptr [eax + 1]
        lea ecx, [eax + 6]
        mov eax, dword ptr [eax + 2]
        mov dword ptr [esi + 0xc], ecx
        shl edx, 1
        mov dword ptr [esi + 0x1c], edx
        mov dword ptr [esi + 0x20], eax
        mov dword ptr [esi + 0x24], 0
        mov dword ptr [esi + 0x28], 0
        xor eax, eax
        pop esi
        ret
    }
}
}
