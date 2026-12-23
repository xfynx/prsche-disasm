// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048dbe0_1660.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0048dbe0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x104
        push ebp
        push esi
        mov esi, dword ptr [render_core_0065b39c]
        push edi
        mov edi, ecx
        mov eax, dword ptr [esi]
        mov ecx, esi
        call dword ptr [eax]
        lea ecx, [esp + 0x10]
        push ecx
        push 8
        mov ecx, esi
        call sink_004b7240
        lea edx, [esp + 0x10]
        push 4
        lea eax, [edi + 0x32]
        push edx
        push eax
        call formatter_error_copy_n_005a28a0
        add esp, 0xc
        lea ecx, [esp + 0x10]
        mov byte ptr [edi + 0x37], 0
        push ecx
        push 7
        mov ecx, esi
        call sink_004b7240
        lea edx, [esp + 0x10]
        lea ebp, [edi + 0x2c]
        push 4
        push edx
        push ebp
        call formatter_error_copy_n_005a28a0
        add esp, 0xc
        mov ecx, esi
        mov byte ptr [edi + 0x31], 0
        call sink_004b7220
        lea eax, [esp + 0xc]
        push eax
        push 0x64
        push 1
        push offset data_005d0790
        call open_0059e040
        mov eax, dword ptr [esp + 0x1c]
        add esp, 0x10
        test eax, eax
        je L_0048dbe0_0c5
        push 0x64
        push eax
        call size_00533de0
        mov esi, eax
        add esp, 8
        test esi, esi
        je L_0048dbe0_0c5
        cmp esi, 5
        jle L_0048dbe0_0a1
        mov esi, 5
L_0048dbe0_0a1:
        mov ecx, dword ptr [esp + 0xc]
        push 0x64
        push esi
        push ebp
        push 0
        push ecx
        call read_00533bf0
        mov byte ptr [esi + edi + 0x2c], 0
        mov edx, dword ptr [esp + 0x20]
        push 0x64
        push edx
        call close_00533da0
        add esp, 0x1c
L_0048dbe0_0c5:
        pop edi
        pop esi
        pop ebp
        add esp, 0x104
        ret
    }
}
}
