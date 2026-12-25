// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00437850_1999.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00437850(void* self, void* unused_edx, void* arg) {
    __asm {
        push ebx
        push edi
        mov edi, dword ptr [esp + 0xc]
        push offset data_005cd2b0
        mov ebx, ecx
        push edi
        call formatter_search_substring_005a1e10
        add esp, 8
        test eax, eax
        jne L_00437850_03f
        push edi
        push offset data_005cd2a8
        push offset data_0061108c
        call formatter_entry_005a0fbf
        add esp, 0xc
        lea ecx, [ebx + 4]
        push offset data_0061108c
        call child_005239b0
        pop edi
        pop ebx
        ret 4
L_00437850_03f:
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        push esi
        mov eax, ecx
        mov esi, edi
        mov edi, offset data_0061108c
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        pop esi
        lea ecx, [ebx + 4]
        push offset data_0061108c
        call child_005239b0
        pop edi
        pop ebx
        ret 4
    }
}
}
