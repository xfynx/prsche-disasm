// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00488a60_2071.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00488a60(void* self, void* unused_edx) {
    __asm {
        push ebx
        push esi
        mov esi, ecx
        push edi
        push 0x56697320
        mov ecx, dword ptr [esi + 4]
        call entry_lookup_0059f7c0
        mov edi, dword ptr [esi + 4]
        mov ebx, eax
        mov ecx, edi
        call sink_0059f870
        mov ecx, dword ptr [edi + 4]
        mov edx, dword ptr [edi + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp ebx, edx
        je L_00488a60_096
        mov eax, dword ptr [ebx + 8]
        mov dword ptr [esi + 0x28], eax
        mov cl, byte ptr [ebx + 4]
        mov edi, dword ptr [ebx + 0xc]
        test cl, 2
        je L_00488a60_048
        add edi, ebx
L_00488a60_048:
        lea ecx, [eax*8]
        sub ecx, eax
        shl ecx, 2
        push ecx
        call application_allocate_array_0059eff0
        mov edx, dword ptr [esi + 0x28]
        mov dword ptr [esi + 0x2c], eax
        push edx
        call application_allocate_array_0059eff0
        mov dword ptr [esi + 0x30], eax
        mov eax, dword ptr [esi + 0x28]
        add esp, 8
        xor ebx, ebx
        test eax, eax
        jbe L_00488a60_096
        push ebp
        xor ebp, ebp
L_00488a60_078:
        mov ecx, dword ptr [esi + 0x2c]
        lea eax, [edi + 0xc]
        push eax
        push edi
        add ecx, ebp
        call sink_00487330
        mov eax, dword ptr [esi + 0x28]
        add edi, 0x18
        inc ebx
        add ebp, 0x1c
        cmp ebx, eax
        jb L_00488a60_078
        pop ebp
L_00488a60_096:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
