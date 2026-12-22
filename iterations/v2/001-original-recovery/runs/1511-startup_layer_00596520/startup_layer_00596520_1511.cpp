// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00596520_1511.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596520() {
    __asm {
        mov ecx, dword ptr [esp + 8]
        sub esp, 0x10
        test ecx, ecx
        push ebx
        jg L_00596520_016
        mov eax, 1
        pop ebx
        add esp, 0x10
        ret
L_00596520_016:
        mov ebx, dword ptr [esp + 0x18]
        mov eax, dword ptr [ebx + 0x28]
        test eax, eax
        jl L_00596520_032
        sub eax, ecx
        test eax, eax
        mov dword ptr [ebx + 0x28], eax
        jg L_00596520_032
        or eax, 0xffffffff
        pop ebx
        add esp, 0x10
        ret
L_00596520_032:
        push ebp
        push esi
        push edi
        lea esi, [esp + 0x14]
        push 0
        push esi
        lea esi, [esp + 0x24]
        mov eax, dword ptr [ebx + 0x2c]
        push esi
        lea esi, [esp + 0x1c]
        push esi
        mov edx, dword ptr [eax]
        lea esi, [esp + 0x28]
        add ecx, ecx
        push esi
        push ecx
        mov ecx, dword ptr [ebx + 0x24]
        shl ecx, 1
        push ecx
        push eax
        call dword ptr [edx + 0x2c]
        xor ebp, ebp
L_00596520_05f:
        mov eax, dword ptr [esp + ebp + 0x18]
        test eax, eax
        je L_00596520_0ce
        mov ecx, dword ptr [esp + ebp + 0x10]
        mov eax, dword ptr [ebx]
        shr ecx, 1
        test eax, eax
        je L_00596520_0ce
        movsx edx, word ptr [ebx + 0xa]
        mov esi, dword ptr [esp + 0x30]
        push edx
        mov edx, dword ptr [esp + 0x30]
        push esi
        push edx
        push ecx
        push eax
        call dword ptr [eax + 4]
        mov ecx, dword ptr [esp + ebp + 0x24]
        mov edx, eax
        add esp, 0x14
        cmp edx, 1
        jle L_00596520_0a9
        mov edi, dword ptr [esp + ebp + 0x18]
        mov eax, ecx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        jmp L_00596520_0bd
L_00596520_0a9:
        mov edi, dword ptr [esp + ebp + 0x18]
        mov esi, ecx
        xor eax, eax
        shr ecx, 2
        rep stosd
        mov ecx, esi
        and ecx, 3
        rep stosb
L_00596520_0bd:
        test edx, edx
        jge L_00596520_0ce
        mov eax, dword ptr [ebx + 0x28]
        test eax, eax
        jge L_00596520_0ce
        mov ecx, dword ptr [ebx + 0x20]
        mov dword ptr [ebx + 0x28], ecx
L_00596520_0ce:
        add ebp, 4
        cmp ebp, 8
        jl L_00596520_05f
        mov ecx, dword ptr [esp + 0x14]
        mov eax, dword ptr [ebx + 0x2c]
        push ecx
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [eax]
        push ecx
        mov ecx, dword ptr [esp + 0x18]
        push ecx
        mov ecx, dword ptr [esp + 0x24]
        push ecx
        push eax
        call dword ptr [edx + 0x4c]
        mov ecx, dword ptr [esp + 0x28]
        mov esi, dword ptr [ebx + 0x24]
        add esi, ecx
        pop edi
        mov eax, esi
        mov dword ptr [ebx + 0x24], esi
        pop esi
        cmp eax, 0x4000
        pop ebp
        jl L_00596520_113
        add eax, 0xffffc000
        mov dword ptr [ebx + 0x24], eax
L_00596520_113:
        mov eax, ecx
        pop ebx
        add esp, 0x10
        ret
    }
}
}
