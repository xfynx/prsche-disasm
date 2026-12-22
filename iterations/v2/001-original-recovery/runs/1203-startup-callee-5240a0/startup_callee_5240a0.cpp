// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5240a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl child_005240a0(void* self, const char* name) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        push eax
        push esi
        xor edi, edi
        call child_00524030
        add esp, 8
        test eax, eax
        jl L_005240a0_027
        push eax
        push esi
        call tiny_slot_array_005240d0
        add esp, 8
        pop edi
        pop esi
        ret
L_005240a0_027:
        mov eax, edi
        pop edi
        pop esi
        ret
    }
}
}
