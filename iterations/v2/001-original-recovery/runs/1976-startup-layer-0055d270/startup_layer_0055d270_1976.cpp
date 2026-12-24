// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055d270_1976.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_0055d270(void* object, unsigned int value) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        push esi
        push edi
        xor edi, edi
        mov al, byte ptr [ebx + 0x248]
        test al, 2
        je L_0055d270_04f
        push ebx
        call network_worker_get_00580050
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_0055d270_04f
        lea edi, [esi + 8]
        push 0x6c
        push 0
        push edi
        call heap_fill_0053c290
        mov eax, dword ptr [esp + 0x20]
        push esi
        push ebx
        mov dword ptr [esi + 4], 0
        mov dword ptr [edi], eax
        call network_worker_submit_00580080
        add esp, 0x14
        mov eax, 1
        pop edi
        pop esi
        pop ebx
        ret
L_0055d270_04f:
        mov eax, edi
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
