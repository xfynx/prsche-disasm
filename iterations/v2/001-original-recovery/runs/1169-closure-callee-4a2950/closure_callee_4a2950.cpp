// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_4a2950.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl child_004a2950(const char* name) {
    __asm {
        push ecx
        push esi
        push offset string_005cc7f8
        push offset application_state_006573e8 + 0x5c
        mov dword ptr [esp + 0xc], 0x3f800000
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_079
L_004a2950_020:
        mov esi, dword ptr [esp + 0xc]
        push offset string_005d0d2c
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0d38
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0d34
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0d30
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_268
L_004a2950_070:
        fld dword ptr [float_005b25e0]
        pop esi
        pop ecx
        ret
L_004a2950_079:
        push offset string_005cf760
        push offset application_state_006573e8 + 0x5c
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_163
        mov esi, dword ptr [esp + 0xc]
        push offset string_005d0d2c
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_15a
        push offset string_005d0d38
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_15a
        push offset string_005d0d34
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_15a
        push offset string_005d0d30
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_15a
        push offset string_005d0fa8
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0fa0
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0f9c
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_151
        push offset string_005d0f98
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_151
        push offset string_005d0f90
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_268
L_004a2950_151:
        fld dword ptr [float_005b25e8]
        pop esi
        pop ecx
        ret
L_004a2950_15a:
        fld dword ptr [float_005b24e8]
        pop esi
        pop ecx
        ret
L_004a2950_163:
        push offset string_005d0f88
        push offset application_state_006573e8 + 0x5c
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_18b
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        test eax, eax
        je L_004a2950_268
        jmp L_004a2950_020
L_004a2950_18b:
        push offset string_005d0f80
        push offset application_state_006573e8 + 0x5c
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_218
        mov esi, dword ptr [esp + 0xc]
        push offset string_005d0d2c
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0d38
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0d34
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0d30
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_070
        push offset string_005d0d24
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_268
        fld dword ptr [float_005b49dc]
        pop esi
        pop ecx
        ret
L_004a2950_218:
        push offset string_005d0f78
        push offset application_state_006573e8 + 0x5c
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_268
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        test eax, eax
        je L_004a2950_268
        mov esi, dword ptr [esp + 0xc]
        push offset string_005d0f70
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_004a2950_25f
        push offset string_005d0f68
        push esi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2950_268
L_004a2950_25f:
        fld dword ptr [float_005b27a4]
        pop esi
        pop ecx
        ret
L_004a2950_268:
        fld dword ptr [esp + 4]
        pop esi
        pop ecx
        ret
    }
}
}
