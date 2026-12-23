// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00480080_1657.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00480080(void* self) {
    __asm {
        push ecx
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x14]
        push edi
        push 0x53696d44
        mov ecx, esi
        call entry_lookup_0059f7c0
        push 0x53696d54
        mov ecx, esi
        mov ebx, eax
        call entry_lookup_0059f7c0
        xor ebp, ebp
        mov ecx, esi
        mov edi, eax
        mov dword ptr [esp + 0x18], ebp
        call table_base_0059f870
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [esi + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp ebx, edx
        jne L_00480080_05e
        push offset data_005d0458
        call startup_diagnostic_format_0059fd90
        add esp, 4
        xor al, al
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
L_00480080_05e:
        mov eax, dword ptr [ebx + 8]
        mov ecx, esi
        mov dword ptr [esp + 0x10], eax
        call table_base_0059f870
        mov ecx, dword ptr [esi + 4]
        mov dl, 2
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        mov ecx, dword ptr [esi + 8]
        shl ecx, 4
        add ecx, eax
        cmp edi, ecx
        je L_00480080_096
        test byte ptr [edi + 4], dl
        mov eax, dword ptr [edi + 0xc]
        je L_00480080_08f
        add eax, edi
L_00480080_08f:
        mov ebp, dword ptr [edi + 8]
        mov ecx, eax
        jmp L_00480080_09a
L_00480080_096:
        mov ecx, dword ptr [esp + 0x18]
L_00480080_09a:
        test byte ptr [ebx + 4], dl
        mov eax, dword ptr [ebx + 0xc]
        je L_00480080_0a4
        add eax, ebx
L_00480080_0a4:
        mov edx, dword ptr [esp + 0x10]
        push ecx
        mov ecx, dword ptr [data_00628bc0]
        push eax
        push ebp
        push edx
        call callee_00480140
        pop edi
        pop esi
        pop ebp
        mov al, 1
        pop ebx
        pop ecx
        ret
    }
}
}
