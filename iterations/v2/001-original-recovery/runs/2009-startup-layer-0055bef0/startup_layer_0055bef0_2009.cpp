// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055bef0_2009.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0055bef0(void* worker, void* storage, unsigned int count) {
    __asm {
        push ebx
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        push 0
        push 0
        lea edi, [esi + 0x244]
        push edi
        call io_init_00580630
        push 0
        lea eax, [esi + 0x260]
        push 0
        push eax
        call io_init_00580630
        push 0
        lea ecx, [esi + 0x298]
        push 0
        push ecx
        call io_init_00580630
        push 0
        lea edx, [esi + 0x27c]
        push 0
        push edx
        call io_init_00580630
        push 0
        add esi, 0x2b4
        push 0
        push esi
        call io_init_00580630
        mov ebx, dword ptr [esp + 0x54]
        add esp, 0x3c
        test ebx, ebx
        jle L_0055bef0_079
        mov esi, dword ptr [esp + 0x14]
L_0055bef0_066:
        push esi
        push edi
        call io_prepend_005806e0
        add esp, 8
        add esi, 0xe4
        dec ebx
        jne L_0055bef0_066
L_0055bef0_079:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
