// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00436ea0_1647.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00436ea0(void*, void*) {
    __asm {
        push ebx
        push ebp
        push esi
        xor ebx, ebx
        push edi
        mov esi, ecx
        push ebx
        call callee_0042a360
        push 0x34
        mov dword ptr [esi + 0x14], ebx
        mov dword ptr [esi + 0x18], ebx
        mov byte ptr [esi + 0x24], 1
        mov dword ptr [esi], offset vtable_005b350c
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_00436ea0_061
        push ebx
        push ebx
        push ebp
        xor eax, eax
        push ebx
        push eax
        push eax
        call callee_00420490
        push eax
        push 0xfffab400
        call callee_004205e0
        push eax
        mov ecx, edi
        call callee_00430ed0
        mov ecx, esi
        mov dword ptr [esi + 0x10], eax
        call callee_00437360
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
L_00436ea0_061:
        xor eax, eax
        mov ecx, esi
        mov dword ptr [esi + 0x10], eax
        call callee_00437360
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
