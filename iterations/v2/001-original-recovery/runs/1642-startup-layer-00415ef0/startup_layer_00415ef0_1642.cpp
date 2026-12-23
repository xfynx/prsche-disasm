// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00415ef0_1642.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00415ef0(void*, void*) {
    __asm {
        mov eax, dword ptr [startup_count_00658084]
        push ebp
        mov ebp, dword ptr [esp + 8]
        push esi
        and ebp, 0x7f
        xor esi, esi
        test eax, eax
        jle L_00415ef0_05d
        push ebx
        push edi
        mov ebx, offset startup_block_00606af0.source
        lea edi, [ebp*4 + startup_block_00606af0.copy_dest]
L_00415ef0_022:
        push 4
        push edi
        push ebx
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [startup_count_00658084]
        add esp, 0xc
        inc esi
        add edi, 0x200
        add ebx, 4
        cmp esi, eax
        jl L_00415ef0_022
        pop edi
        pop ebx
        test eax, eax
        jle L_00415ef0_05d
        lea ecx, [ebp*4 + startup_block_00606af0.zero_dest]
L_00415ef0_04e:
        mov dword ptr [ecx], 0
        add ecx, 0x200
        dec eax
        jne L_00415ef0_04e
L_00415ef0_05d:
        mov eax, dword ptr [startup_block_00606af0.counter]
        pop esi
        inc eax
        pop ebp
        mov dword ptr [startup_block_00606af0.counter], eax
        ret
    }
}
}
