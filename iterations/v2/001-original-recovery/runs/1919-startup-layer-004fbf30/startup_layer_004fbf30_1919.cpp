// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004fbf30_1919.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_vtable_callee_004fbf30(int a) {
    __asm {
        mov eax, dword ptr [data_00691d00]
        push ebx
        push esi
        xor ecx, ecx
        mov esi, dword ptr [eax]
        mov eax, dword ptr [eax + 4]
        sub eax, esi
        push edi
        sar eax, 2
        test eax, eax
        jle L_004fbf30_02f
        mov edi, dword ptr [esp + 0x10]
        mov edx, esi
L_004fbf30_01e:
        mov ebx, dword ptr [edx]
        movsx ebx, word ptr [ebx]
        cmp ebx, edi
        je L_004fbf30_035
        inc ecx
        add edx, 4
        cmp ecx, eax
        jl L_004fbf30_01e
L_004fbf30_02f:
        mov eax, dword ptr [esi]
        pop edi
        pop esi
        pop ebx
        ret
L_004fbf30_035:
        mov eax, dword ptr [esi + ecx*4]
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
