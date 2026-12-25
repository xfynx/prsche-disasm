// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042f590_2096.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0042f590(void* self, void* unused_edx, unsigned int a1, unsigned int a2) {
    __asm {
        sub esp, 0x10
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call sink_00420900
        push 0
        push edx
        push eax
        mov ecx, esi
        call sink_004340a0
        mov edi, dword ptr [esp + 0x28]
        mov ebx, dword ptr [esp + 0x24]
        push edi
        push ebx
        call sink_00420760
        add esp, 8
        call sink_00420bd0
        push edx
        push eax
        mov ecx, esi
        call sink_00421770
        lea eax, [esp + 0x10]
        lea ecx, [esp + 0x14]
        push eax
        lea edx, [esp + 0x1c]
        push ecx
        lea eax, [esp + 0x24]
        push edx
        lea ecx, [esi + 0xa9cc]
        push eax
        push ecx
        mov ecx, dword ptr [esi + 0xa9c8]
        call sink_00431400
        call sink_00420900
        mov ebp, edx
        mov dword ptr [esp + 0x24], ebx
        cdq
        sub eax, edx
        sar eax, 1
        add ebx, eax
        mov dword ptr [esp + 0x24], ebx
        call sink_004205a0
        lea ecx, [ebp*8]
        sub ebx, eax
        sub ecx, ebp
        mov eax, 0x66666667
        imul ecx
        mov ecx, dword ptr [esi + 0xa9c8]
        sar edx, 2
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        add edi, edx
        mov edx, dword ptr [ecx]
        push edi
        push ebx
        call dword ptr [edx + 0xc]
        call sink_004205c0
        mov esi, dword ptr [esi + 0xa9c4]
        mov ecx, dword ptr [esp + 0x24]
        add edi, eax
        mov eax, dword ptr [esi]
        push edi
        push ecx
        mov ecx, esi
        call dword ptr [eax + 0xc]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret 8
    }
}
}
