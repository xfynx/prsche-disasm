// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00482de0_2118.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00482de0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push ebx
        push esi
        mov esi, ecx
        xor ebx, ebx
        push edi
        mov eax, dword ptr [esi + 0x34]
        mov edi, dword ptr [esi + 0x48]
        cmp eax, ebx
        mov dword ptr [esi + 0x48], ebx
        jle L_00482de0_059
        mov ecx, dword ptr [context_entry_defaults_005bb2b4]
        mov eax, dword ptr [context_entry_defaults_005bb2b0]
        mov edx, dword ptr [context_entry_defaults_005bb2b8]
        mov dword ptr [esp + 0x10], ecx
        cmp edi, ebx
        mov dword ptr [esp + 0xc], eax
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x10], 0x461c3c00
        jle L_00482de0_059
L_00482de0_040:
        lea eax, [esp + 0xc]
        push offset startup_identity_matrix_005bb2d0
        push eax
        push 0x544c4644
        mov ecx, esi
        call sink_00482ea0
        dec edi
        jne L_00482de0_040
L_00482de0_059:
        mov dword ptr [esi + 0x48], ebx
        pop edi
        pop esi
        pop ebx
        add esp, 0xc
        ret
    }
}
}
