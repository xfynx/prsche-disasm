// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059f4d0_1982.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0059f4d0(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov edx, dword ptr [ecx + 4]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [ecx + 0xc]
        mov ebp, edx
        xor eax, eax
        and ebp, 2
        mov esi, edi
        je L_0059f4d0_01a
        shl esi, 4
        add esi, ecx
L_0059f4d0_01a:
        shr edx, 5
        shl edx, 4
        mov ebx, edx
L_0059f4d0_022:
        test ebp, ebp
        mov edx, edi
        je L_0059f4d0_02d
        shl edx, 4
        add edx, ecx
L_0059f4d0_02d:
        add edx, ebx
        cmp esi, edx
        je L_0059f4d0_053
        test byte ptr [esi + 4], 1
        mov edx, dword ptr [esi]
        je L_0059f4d0_047
        and edx, 0xffff2020
        or edx, 0x2020
L_0059f4d0_047:
        cmp edx, dword ptr [esp + 0x14]
        jne L_0059f4d0_04e
        inc eax
L_0059f4d0_04e:
        add esi, 0x10
        jmp L_0059f4d0_022
L_0059f4d0_053:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 4
    }
}
}
