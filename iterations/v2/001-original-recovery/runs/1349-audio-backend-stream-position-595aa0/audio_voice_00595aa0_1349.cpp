// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595aa0_1349.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_backend_stream_position_00595aa0(void* state, void* stream) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        test eax, eax
        push edi
        je L_00595aa0_01e
        cmp dword ptr [eax + 4], -1
        jne L_00595aa0_01e
        mov eax, dword ptr [esp + 0xc]
        pop edi
        pop esi
        mov dword ptr [eax + 0x30], 0xfffffffe
        ret
L_00595aa0_01e:
        mov esi, dword ptr [esp + 0xc]
        cmp dword ptr [esi + 0x30], -2
        je L_00595aa0_063
        push 0
        lea ecx, [esi + 0x7c]
        push 0
        push ecx
        call io_find_00580ad0
        mov edi, eax
        add esp, 0xc
        test edi, edi
        je L_00595aa0_05c
        call audio_probe_clock_0053c2e0
        mov ecx, dword ptr [esi + 0x3c]
        mov edx, dword ptr [edi + 4]
        add ecx, edx
        sub ecx, eax
        mov dword ptr [esi + 0x30], ecx
        jns L_00595aa0_063
        mov dword ptr [esi + 0x30], 0
        pop edi
        pop esi
        ret
L_00595aa0_05c:
        mov dword ptr [esi + 0x30], 0xffffffff
L_00595aa0_063:
        pop edi
        pop esi
        ret
    }
}
}
