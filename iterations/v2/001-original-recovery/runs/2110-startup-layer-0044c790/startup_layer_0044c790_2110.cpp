// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044c790_2110.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __fastcall lookup_key_less_0044c790(const void* node_key, void* unused_edx, const void* key) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx]
        push esi
        mov esi, dword ptr [eax]
        cmp edx, esi
        jne L_0044c790_065
        mov edx, dword ptr [ecx + 4]
        mov esi, dword ptr [eax + 4]
        cmp edx, esi
        jne L_0044c790_065
        lea esi, [eax + 8]
        push ebx
        lea eax, [ecx + 8]
L_0044c790_01e:
        mov dl, byte ptr [eax]
        mov bl, byte ptr [esi]
        mov cl, dl
        cmp dl, bl
        jne L_0044c790_052
        test cl, cl
        je L_0044c790_042
        mov dl, byte ptr [eax + 1]
        mov bl, byte ptr [esi + 1]
        mov cl, dl
        cmp dl, bl
        jne L_0044c790_052
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_0044c790_01e
L_0044c790_042:
        xor eax, eax
        xor ecx, ecx
        test eax, eax
        setl cl
        pop ebx
        mov al, cl
        pop esi
        ret 4
L_0044c790_052:
        sbb eax, eax
        pop ebx
        sbb eax, -1
        xor ecx, ecx
        test eax, eax
        setl cl
        mov al, cl
        pop esi
        ret 4
L_0044c790_065:
        sbb eax, eax
        pop esi
        neg eax
        ret 4
    }
}
}
