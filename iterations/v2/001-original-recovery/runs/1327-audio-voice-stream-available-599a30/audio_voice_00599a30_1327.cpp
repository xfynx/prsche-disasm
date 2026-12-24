// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599a30_1327.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_stream_available_00599a30(void* stream, std::int32_t count) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        sub esp, 8
        mov eax, dword ptr [ecx + 0x28]
        push esi
        mov esi, dword ptr [esp + 0x14]
        cmp esi, eax
        jg L_00599a30_01a
        xor eax, eax
        pop esi
        add esp, 8
        ret
L_00599a30_01a:
        sub esi, eax
        mov eax, dword ptr [ecx + 0xc]
        mov dword ptr [esp + 8], eax
        mov eax, dword ptr [ecx + 0x18]
        mov dword ptr [esp + 4], eax
        xor edx, edx
        xor eax, eax
        push ebp
        mov ebp, dword ptr [ecx + 0x20]
        mov dword ptr [esp + 0x18], edx
        test esi, esi
        jle L_00599a30_0b8
        push ebx
        mov ebx, dword ptr [ecx + 0x1c]
        push edi
L_00599a30_03f:
        cmp ebp, ebx
        jl L_00599a30_0a2
        lea edi, [ebx + ebx]
        cmp ebp, edi
        jge L_00599a30_053
        xor eax, eax
        mov ecx, ebx
        lea edx, [ebx + eax]
        jmp L_00599a30_07a
L_00599a30_053:
        mov ecx, dword ptr [ecx + 0x14]
        lea edx, [esp + 0x10]
        lea eax, [esp + 0x14]
        push edx
        push eax
        push ecx
        push ebx
        call audio_voice_stream_decode_00599b00
        add esp, 0x10
        test eax, eax
        jl L_00599a30_075
        mov ecx, ebx
        lea edx, [ebx + eax]
        jmp L_00599a30_07a
L_00599a30_075:
        mov ecx, edi
        lea edx, [edi + eax]
L_00599a30_07a:
        mov edi, dword ptr [esp + 0x20]
        sub ebp, ecx
        add edi, ecx
        cmp esi, edx
        mov dword ptr [esp + 0x20], edi
        jle L_00599a30_098
        mov ecx, dword ptr [esp + 0x1c]
        sub esi, edx
        test esi, esi
        mov edx, edi
        jle L_00599a30_0a2
        jmp L_00599a30_03f
L_00599a30_098:
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x20]
        xor esi, esi
L_00599a30_0a2:
        test eax, eax
        jle L_00599a30_0a8
        add edx, ebx
L_00599a30_0a8:
        pop edi
        pop ebx
        test esi, esi
        jle L_00599a30_0b8
        cmp esi, ebp
        jle L_00599a30_0b6
        add edx, ebp
        jmp L_00599a30_0b8
L_00599a30_0b6:
        add edx, esi
L_00599a30_0b8:
        mov ecx, dword ptr [ecx + 0x24]
        pop ebp
        cmp edx, ecx
        jg L_00599a30_0c7
        xor eax, eax
        pop esi
        add esp, 8
        ret
L_00599a30_0c7:
        mov eax, edx
        pop esi
        sub eax, ecx
        add esp, 8
        ret
    }
}
}
