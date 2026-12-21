// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599c20_1329.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_stream_consume_00599c20(void* stream, std::int32_t count, void* source, void* destination) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        lea eax, [esp + 0x14]
        push ebp
        lea ecx, [esp + 0x10]
        push eax
        push ecx
        push ebx
        call audio_voice_stream_read_00599f30
        mov edx, dword ptr [esp + 0x1c]
        add esp, 0xc
        mov ebp, eax
        test edx, edx
        mov dword ptr [esp + 0xc], ebp
        jne L_00599c20_02a
        pop ebp
        pop ebx
        ret
L_00599c20_02a:
        push esi
        xor esi, esi
        test edx, edx
        push edi
        jle L_00599c20_0e2
L_00599c20_036:
        mov ecx, dword ptr [ebx + 0x20]
        mov eax, dword ptr [ebx + 0x1c]
        cmp ecx, eax
        jl L_00599c20_08b
        lea edx, [eax + eax]
        cmp ecx, edx
        jge L_00599c20_04b
        xor esi, esi
        jmp L_00599c20_062
L_00599c20_04b:
        lea ecx, [ebx + 0x18]
        lea edx, [ebx + 0xc]
        push ecx
        mov ecx, dword ptr [ebx + 0x14]
        push edx
        push ecx
        push eax
        call audio_voice_stream_decode_00599b00
        add esp, 0x10
        mov esi, eax
L_00599c20_062:
        lea edx, [esp + 0x1c]
        push esi
        push edx
        push ebx
        call audio_voice_stream_publish_00599d10
        lea eax, [esp + 0x2c]
        lea ecx, [esp + 0x24]
        push eax
        push ecx
        push ebx
        call audio_voice_stream_read_00599f30
        mov edx, dword ptr [esp + 0x30]
        add esp, 0x18
        add ebp, eax
        test edx, edx
        jg L_00599c20_036
L_00599c20_08b:
        test esi, esi
        mov dword ptr [esp + 0x14], ebp
        jle L_00599c20_0c2
        mov ecx, dword ptr [ebx + 0x1c]
        mov ebp, dword ptr [esp + 0x1c]
        shl ecx, 2
        mov eax, ecx
        mov esi, ebp
        lea edi, [ebx + 0x30]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        mov eax, dword ptr [ebx + 0x1c]
        mov dword ptr [ebx + 0x24], eax
        lea ecx, [ebp + eax*4]
        mov ebp, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x1c], ecx
L_00599c20_0c2:
        test edx, edx
        jle L_00599c20_0e2
        mov eax, dword ptr [ebx + 0x20]
        cmp edx, eax
        jle L_00599c20_0cf
        mov edx, eax
L_00599c20_0cf:
        mov esi, dword ptr [esp + 0x1c]
        mov edi, dword ptr [esp + 0x20]
        mov ecx, edx
        sub eax, edx
        rep movsd
        mov dword ptr [ebx + 0x20], eax
        add ebp, edx
L_00599c20_0e2:
        pop edi
        mov eax, ebp
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
