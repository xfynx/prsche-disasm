// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599d10_1333.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_stream_publish_00599d10(void* stream, void** source, std::int32_t value) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        push ebp
        push esi
        mov eax, dword ptr [ebx + 0x24]
        push edi
        test eax, eax
        jle L_00599d10_01e
        mov ecx, dword ptr [esp + 0x18]
        lea eax, [ebx + 0x30]
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x14], edx
        jmp L_00599d10_02e
L_00599d10_01e:
        mov edx, dword ptr [esp + 0x18]
        mov ecx, dword ptr [ebx + 0x1c]
        mov eax, dword ptr [edx]
        lea edx, [eax + ecx*4]
        mov dword ptr [esp + 0x14], edx
L_00599d10_02e:
        mov ebp, dword ptr [esp + 0x1c]
        test ebp, ebp
        jne L_00599d10_073
        mov ecx, dword ptr [ebx + 0x1c]
        mov esi, eax
        shl ecx, 2
        mov eax, ecx
        lea edi, [ebx + 0x828]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        mov eax, dword ptr [ebx + 0x1c]
        mov ecx, dword ptr [ebx + 0x20]
        sub ecx, eax
        mov dword ptr [ebx + 0x28], eax
        mov dword ptr [ebx + 0x20], ecx
        mov ecx, dword ptr [esp + 0x18]
        xor eax, eax
        pop edi
        pop esi
        mov dword ptr [ebx + 0x24], eax
        mov dword ptr [ebx + 0x2c], eax
        pop ebp
        mov dword ptr [ecx], edx
        pop ebx
        ret
L_00599d10_073:
        jle L_00599d10_0bf
        mov ecx, ebp
        mov esi, eax
        lea edi, [ebx + 0x828]
        push ebp
        rep movsd
        mov ecx, dword ptr [ebx + 0x1c]
        push ecx
        lea ecx, [ebx + ebp*4 + 0x828]
        push ecx
        push edx
        push eax
        call audio_voice_crossfade_00599e40
        mov eax, dword ptr [ebx + 0x1c]
        mov ecx, dword ptr [ebx + 0x20]
        mov edx, dword ptr [esp + 0x28]
        sub ecx, eax
        add eax, ebp
        add esp, 0x14
        mov dword ptr [ebx + 0x28], eax
        mov eax, dword ptr [esp + 0x18]
        pop edi
        pop esi
        mov dword ptr [eax], edx
        xor eax, eax
        mov dword ptr [ebx + 0x20], ecx
        mov dword ptr [ebx + 0x24], eax
        mov dword ptr [ebx + 0x2c], eax
        pop ebp
        pop ebx
        ret
L_00599d10_0bf:
        mov ecx, dword ptr [ebx + 0x1c]
        push ebp
        push ecx
        lea ecx, [ebx + 0x828]
        push ecx
        push edx
        push eax
        call audio_voice_crossfade_00599e40
        mov eax, dword ptr [ebx + 0x1c]
        lea edx, [ebp*4]
        mov edi, edx
        mov edx, dword ptr [esp + 0x28]
        lea ecx, [eax + ebp]
        mov esi, edx
        shl ecx, 2
        sub esi, edi
        lea edi, [ebx + eax*4 + 0x828]
        mov eax, ecx
        add esp, 0x14
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        mov eax, dword ptr [ebx + 0x1c]
        mov esi, dword ptr [ebx + 0x20]
        pop edi
        lea ecx, [eax + eax]
        sub esi, ecx
        add ecx, ebp
        mov dword ptr [ebx + 0x28], ecx
        lea ecx, [edx + eax*4]
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [ebx + 0x20], esi
        xor eax, eax
        pop esi
        mov dword ptr [ebx + 0x24], eax
        mov dword ptr [ebx + 0x2c], eax
        pop ebp
        mov dword ptr [edx], ecx
        pop ebx
        ret
    }
}
}
