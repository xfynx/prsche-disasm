// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_4a2bc0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl track_name_code_004a2bc0(const char* name) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        push offset string_5d0fd4
        push esi
        mov edi, 5
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1eb
        push offset string_5d0fcc
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1eb
        push offset string_5d0d44
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1eb
        push offset string_5d0d2c
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2bc0_079
        push offset string_5d0fc4
        push offset application_state_006573e8 + 0x5c
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1eb
L_004a2bc0_079:
        push offset string_5d0d34
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2bc0_0a5
        push offset string_5d0fc4
        push offset application_state_006573e8 + 0x5c
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1eb
L_004a2bc0_0a5:
        push offset string_5d0fbc
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1e3
        push offset string_5d0d24
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1e3
        push offset string_5d0f70
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1e3
        push offset string_5d0fb8
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1e3
        push offset string_5d0fb4
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1db
        push offset string_5d0fb0
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1db
        push offset string_5d0d28
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1db
        push offset string_5d0f68
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1db
        push offset string_5d0f9c
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1d3
        push offset string_5d0fa8
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1d3
        push offset string_5d0f98
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1d3
        push offset string_5d0fa0
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1d3
        push offset string_5d0d34
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1d3
        push offset string_5d0d30
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2bc0_1d3
        push offset string_5d0f90
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2bc0_1f3
L_004a2bc0_1d3:
        pop edi
        mov eax, 4
        pop esi
        ret
L_004a2bc0_1db:
        pop edi
        mov eax, 3
        pop esi
        ret
L_004a2bc0_1e3:
        pop edi
        mov eax, 2
        pop esi
        ret
L_004a2bc0_1eb:
        pop edi
        mov eax, 1
        pop esi
        ret
L_004a2bc0_1f3:
        mov eax, edi
        pop edi
        pop esi
        ret
    }
}
}
