// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00421770_2139.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00421770(void* self, void* unused_edx, unsigned int a1, unsigned int a2) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esp + 0x14]
        push eax
        push ecx
        call dword ptr [esi + 0xa99c]
        add esp, 8
        call dword ptr [esi + 0xa9a0]
        mov ebx, edx
        mov edi, eax
        push ebx
        push edi
        mov ecx, esi
        call sink_004342e0
        mov ecx, dword ptr [esi + 0xc4]
        push 0
        push ebx
        push edi
        call sink_00423af0
        mov ecx, dword ptr [esi + 0xc8]
        push 0
        push ebx
        push edi
        call sink_00423af0
        mov eax, dword ptr [esi + 0xd4]
        push 0
        cdq
        sub eax, edx
        mov ecx, eax
        mov eax, dword ptr [esi + 0xd8]
        cdq
        sub eax, edx
        sar eax, 1
        sar ecx, 1
        add eax, ebx
        add ecx, edi
        push eax
        push ecx
        mov ecx, dword ptr [esi + 0xcc]
        call sink_00423af0
        mov ecx, dword ptr [esi + 0xd0]
        lea eax, [esp + 0x14]
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x10]
        mov ebp, dword ptr [eax]
        push 0
        mov ecx, dword ptr [eax + 4]
        mov eax, dword ptr [esi + 0xd4]
        cdq
        sub eax, edx
        mov dword ptr [esp + 0x1c], ecx
        mov ecx, eax
        mov eax, ebp
        cdq
        sub eax, edx
        sar ecx, 1
        sar eax, 1
        sub ecx, eax
        mov eax, dword ptr [esp + 0x1c]
        cdq
        sub eax, edx
        add ecx, edi
        mov ebp, eax
        mov eax, dword ptr [esi + 0xd8]
        cdq
        sub eax, edx
        sar ebp, 1
        sar eax, 1
        sub eax, ebp
        add eax, ebx
        push eax
        push ecx
        mov ecx, dword ptr [esi + 0xd0]
        call sink_00423af0
        mov eax, dword ptr [esi + 0xd4]
        cdq
        sub eax, edx
        mov ecx, eax
        mov eax, dword ptr [esi + 0xd8]
        cdq
        sub eax, edx
        sar ecx, 1
        sar eax, 1
        mov dword ptr [esi + 0xa9b0], ecx
        mov dword ptr [esi + 0xa9b4], eax
        add ecx, edi
        add eax, ebx
        mov dword ptr [esi + 0xa9b8], ecx
        mov dword ptr [esi + 0xa9bc], eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 8
    }
}
}
