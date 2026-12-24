// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059f690_1990.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0059f690(void* self, void* unused_edx, std::uint32_t tag) {
    __asm {
        mov edx, dword ptr [ecx + 4]
        push ebx
        mov ebx, dword ptr [ecx + 0xc]
        push ebp
        mov ebp, edx
        push esi
        xor eax, eax
        push edi
        and ebp, 2
        mov edi, ebx
        je L_0059f690_01a
        shl edi, 4
        add edi, ecx
L_0059f690_01a:
        shr edx, 5
        mov esi, edx
        shl esi, 4
        add esi, edi
        mov edi, dword ptr [ecx + 8]
        add edi, edx
        shl edi, 4
L_0059f690_02c:
        test ebp, ebp
        mov edx, ebx
        je L_0059f690_037
        shl edx, 4
        add edx, ecx
L_0059f690_037:
        add edx, edi
        cmp esi, edx
        je L_0059f690_05d
        test byte ptr [esi + 4], 1
        mov edx, dword ptr [esi]
        je L_0059f690_051
        and edx, 0xffff2020
        or edx, 0x2020
L_0059f690_051:
        cmp edx, dword ptr [esp + 0x14]
        jne L_0059f690_058
        inc eax
L_0059f690_058:
        add esi, 0x10
        jmp L_0059f690_02c
L_0059f690_05d:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 4
    }
}
}
