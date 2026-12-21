// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599fe0_1324.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_process_00599fe0(void* voice, std::int32_t count, std::int32_t a3, std::int32_t a4) {
    __asm {
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x10]
        push edi
        mov eax, dword ptr [esi + 0x20]
        test eax, eax
        jne L_00599fe0_031
        movsx ecx, word ptr [esi + 0xa]
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esi]
        push ecx
        mov ecx, dword ptr [esp + 0x24]
        push edx
        push ecx
        push 0xc8
        push eax
        call dword ptr [eax + 4]
        add esp, 0x14
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
L_00599fe0_031:
        mov edx, dword ptr [esp + 0x18]
        push edx
        push esi
        call audio_voice_stream_available_00599a30
        mov edi, eax
        mov eax, dword ptr [esi + 0x10]
        add esp, 8
        test eax, eax
        jl L_00599fe0_05c
        push eax
        call audio_stream_slot_total_005616b0
        add esp, 4
        cmp edi, eax
        jle L_00599fe0_05c
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        ret
L_00599fe0_05c:
        mov ebx, dword ptr [esp + 0x20]
        mov ebp, dword ptr [esp + 0x1c]
        test edi, edi
        jle L_00599fe0_07d
        movsx ecx, word ptr [esi + 0xa]
        mov eax, dword ptr [esi]
        push ecx
        push ebp
        push ebx
        push edi
        push eax
        call dword ptr [eax + 4]
        add esp, 0x14
        test eax, eax
        jle L_00599fe0_08f
L_00599fe0_07d:
        mov edi, dword ptr [esp + 0x18]
        push ebx
        push ebp
        push edi
        push esi
        call audio_voice_stream_consume_00599c20
        add esp, 0x10
        mov eax, edi
L_00599fe0_08f:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
