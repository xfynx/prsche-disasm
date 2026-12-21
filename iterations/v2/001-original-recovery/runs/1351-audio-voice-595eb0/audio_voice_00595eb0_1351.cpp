// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595eb0_1351.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_backend_stream_lock_00595eb0(void* connection, void* packet) {
    __asm {
        push ecx
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x18]
        push edi
        push esi
        mov eax, dword ptr [esi]
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x20], eax
        call audio_backend_stream_field_00595f30
        mov ebp, dword ptr [esp + 0x1c]
        and eax, 0xffff
        push eax
        mov edi, dword ptr [ebp + 8]
        lea ebx, [ebp + 0xe]
        call audio_backend_stream_convert_00595560
        mov edx, dword ptr [esp + 0x24]
        mov ecx, dword ptr [esi + 4]
        push edi
        push ebx
        push edx
        mov word ptr [ebx], ax
        call dword ptr [ecx + 0x18]
        add esp, 0x14
        cmp eax, edi
        jne L_00595eb0_058
        mov edi, 1
        call audio_probe_clock_0053c2e0
        mov dword ptr [ebp + 4], eax
        jmp L_00595eb0_063
L_00595eb0_058:
        mov edi, dword ptr [esp + 0x10]
        mov dword ptr [ebp + 4], 0xffffffff
L_00595eb0_063:
        mov eax, dword ptr [timer_rate_005deb48]
        mov dword ptr [esi + 0x28], 0
        mov dword ptr [esi + 0x2c], eax
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
