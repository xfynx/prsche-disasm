// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00414d30_1915.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00414d30(void* table) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        push edi
        xor edi, edi
        mov eax, dword ptr [ebx + 4]
        test eax, eax
        jle L_00414d30_02e
        push esi
        lea esi, [ebx + 0xc]
L_00414d30_013:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00414d30_022
        mov ecx, dword ptr [esi + 4]
        push ecx
        call eax
        add esp, 4
L_00414d30_022:
        mov eax, dword ptr [ebx + 4]
        inc edi
        add esi, 0x10
        cmp edi, eax
        jl L_00414d30_013
        pop esi
L_00414d30_02e:
        pop edi
        pop ebx
        ret
    }
}
}
