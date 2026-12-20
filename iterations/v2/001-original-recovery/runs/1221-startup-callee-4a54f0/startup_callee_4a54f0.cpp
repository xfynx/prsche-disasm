// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4a54f0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl child_004a54f0(const char* name,void* data,std::uint32_t report) {
    __asm {
        push esi
        push 0x10
        push 0xc
        push offset startup_tag_005d116c
        call allocate_00531ca0
        mov esi, eax
        add esp, 0xc
        test esi, esi
        jne L_004a54f0_031
        mov eax, dword ptr [esp + 0x10]
        test eax, eax
        je L_004a54f0_07b
        push offset startup_message_005d114c
        call file_diagnostic_00565340
        add esp, 4
        xor eax, eax
        pop esi
        ret
L_004a54f0_031:
        mov eax, dword ptr [esp + 8]
        test eax, eax
        jne L_004a54f0_055
        mov eax, dword ptr [esp + 0xc]
        test eax, eax
        je L_004a54f0_05d
        mov dword ptr [esi + 8], eax
        mov dword ptr [esi], 1
        mov dword ptr [esi + 4], 0
        mov eax, esi
        pop esi
        ret
L_004a54f0_055:
        mov ecx, dword ptr [esp + 0xc]
        test ecx, ecx
        je L_004a54f0_07f
L_004a54f0_05d:
        push esi
        call free_00531f90
        mov eax, dword ptr [esp + 0x14]
        add esp, 4
        test eax, eax
        je L_004a54f0_07b
        push offset startup_message_005d1134
        call file_diagnostic_00565340
        add esp, 4
L_004a54f0_07b:
        xor eax, eax
        pop esi
        ret
L_004a54f0_07f:
        push 0
        push eax
        mov dword ptr [esi], 0
        call resource_open_quiet_0059d9b0
        add esp, 8
        mov dword ptr [esi + 8], eax
        test eax, eax
        mov dword ptr [esi + 4], eax
        jne L_004a54f0_0a7
        push esi
        call free_00531f90
        add esp, 4
        xor eax, eax
        pop esi
        ret
L_004a54f0_0a7:
        mov eax, esi
        pop esi
        ret
    }
}
}
