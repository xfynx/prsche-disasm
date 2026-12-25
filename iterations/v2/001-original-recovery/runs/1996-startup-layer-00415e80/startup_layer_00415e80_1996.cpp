// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00415e80_1996.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_00415e80(void* first, void* second) {
    __asm {
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov esi, edi
        mov eax, dword ptr [edi*4 + startup_block_00606af0.counters]
        and eax, 0x7f
        shl esi, 7
        add esi, eax
        shl esi, 2
        mov eax, dword ptr [esi + startup_block_00606af0.used]
        test eax, eax
        jne L_00415e80_06a
        mov eax, dword ptr [esp + 0x10]
        push 4
        lea ecx, [esi + startup_block_00606af0.slots]
        push eax
        push ecx
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [startup_00657404]
        mov dword ptr [esi + startup_block_00606af0.used], 1
        mov edx, dword ptr [edi*4 + startup_block_00606af0.counters]
        add esp, 0xc
        inc edx
        dec eax
        mov dword ptr [edi*4 + startup_block_00606af0.counters], edx
        jne L_00415e80_065
        test edi, edi
        je L_00415e80_065
        inc dword ptr [startup_flag_005cc818]
L_00415e80_065:
        pop edi
        mov al, 1
        pop esi
        ret
L_00415e80_06a:
        pop edi
        xor al, al
        pop esi
        ret
    }
}
}
