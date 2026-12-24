// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539ec0_1951.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00539ec0(void* self, void* unused_edx) {
    __asm {
        mov eax, ecx
        push edi
        mov ecx, dword ptr [eax + 8]
        lea edi, [ecx + 1]
        mov ecx, dword ptr [eax + 0xc]
        cmp edi, ecx
        je L_00539ec0_03e
        mov ecx, dword ptr [eax]
        mov dword ptr [eax + 8], edi
        shl edi, 6
        push esi
        mov esi, dword ptr [eax + 4]
        add edi, ecx
        mov ecx, 0x10
        rep movsd
        mov ecx, dword ptr [eax + 8]
        mov esi, dword ptr [eax]
        shl ecx, 6
        add ecx, esi
        mov byte ptr [eax + 0x18], 1
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [eax + 0x10]
        inc ecx
        pop esi
        mov dword ptr [eax + 0x10], ecx
L_00539ec0_03e:
        pop edi
        ret
    }
}
}
