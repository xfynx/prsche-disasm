// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00580d40_1357.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) IoNode* __cdecl io_node_at_00580d40(IoList*, std::uint32_t) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        push ebp
        push esi
        mov eax, dword ptr [ebx + 0x18]
        push edi
        push eax
        call heap_enter_005322b0
        mov esi, dword ptr [ebx + 8]
        add esp, 4
        test esi, esi
        je L_00580d40_059
        mov edi, dword ptr [ebx + 0x14]
        mov ebx, dword ptr [ebx + 0x10]
        mov ebp, dword ptr [esp + 0x18]
L_00580d40_025:
        push edi
        push esi
        call ebx
        add esp, 8
        cmp eax, ebp
        jae L_00580d40_038
        mov esi, dword ptr [esi]
        test esi, esi
        jne L_00580d40_025
        jmp L_00580d40_059
L_00580d40_038:
        test esi, esi
        je L_00580d40_059
        push edi
        push esi
        call ebx
        add esp, 8
        cmp eax, ebp
        jne L_00580d40_059
        mov ecx, dword ptr [esp + 0x14]
        push esi
        push ecx
        call io_remove_00580930
        add esp, 8
        test eax, eax
        jne L_00580d40_05b
L_00580d40_059:
        xor esi, esi
L_00580d40_05b:
        mov edx, dword ptr [esp + 0x14]
        mov eax, dword ptr [edx + 0x18]
        push eax
        call heap_leave_005322c0
        add esp, 4
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
