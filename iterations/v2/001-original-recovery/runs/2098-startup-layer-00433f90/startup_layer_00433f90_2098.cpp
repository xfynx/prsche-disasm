// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00433f90_2098.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_00433f90(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9) {
    __asm {
        push ebx
        push ebp
        push esi
        xor ebx, ebx
        push edi
        mov esi, ecx
        push ebx
        call callee_0042a360
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x24]
        mov edi, dword ptr [esp + 0x14]
        mov ebp, dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x10], eax
        mov al, byte ptr [esp + 0x28]
        mov dword ptr [esi + 0x14], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [esi + 0x9c], edx
        mov dl, byte ptr [esp + 0x30]
        mov byte ptr [esi + 0xa0], al
        mov al, byte ptr [esp + 0x34]
        mov dword ptr [esi + 0x24], edi
        mov dword ptr [esi + 0x18], ebx
        mov dword ptr [esi + 0x28], ebp
        mov dword ptr [esi + 0xb4], ebx
        mov byte ptr [esi + 0xb8], bl
        mov dword ptr [esi + 0xbc], ecx
        mov byte ptr [esi + 0xc0], dl
        mov byte ptr [esi + 0xc1], al
        mov dword ptr [esi], 0x5b3318
        call sink_004204f0
        mov ecx, eax
        mov dword ptr [esi + 0x94], eax
        and ecx, 0xffffff
        or ecx, 0x3f000000
        mov dword ptr [esi + 0x94], ecx
        call sink_004204f0
        and eax, 0xffffff
        or eax, 0x3f000000
        mov dword ptr [esi + 0x98], eax
        mov al, byte ptr [esi + 0xb8]
        cmp al, bl
        jne L_00433f90_0b5
        mov dword ptr [esi + 0x2c], edi
        mov dword ptr [esi + 0x30], ebp
L_00433f90_0b5:
        push ebp
        push edi
        mov ecx, esi
        call sink_00434310
        mov byte ptr [esi + 0xb8], bl
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 0x24
    }
}
}
