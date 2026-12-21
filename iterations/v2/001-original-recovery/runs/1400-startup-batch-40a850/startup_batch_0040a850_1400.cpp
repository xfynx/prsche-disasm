// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0040a850_1400.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_403e40_call_0040a850(void* object, std::uint32_t value) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        push esi
        push edi
        mov edi, dword ptr [startup_sequence_word_00606ac4]
        mov esi, dword ptr [ecx + 0x104c]
        cmp esi, -1
        jne L_0040a850_03e
        mov eax, dword ptr [ecx + 0x1050]
        push ebx
        mov ebx, edi
        sub ebx, eax
        mov eax, dword ptr [ecx + 0x1048]
        cdq
        sub eax, edx
        sar eax, 1
        cmp ebx, eax
        pop ebx
        jle L_0040a850_03e
        mov dword ptr [ecx + 0x104c], 1
        jmp L_0040a850_08c
L_0040a850_03e:
        cmp esi, 1
        jne L_0040a850_0a1
        mov eax, dword ptr [ecx + 0x1050]
        sub edi, eax
        mov eax, dword ptr [ecx + 0x1048]
        cdq
        sub eax, edx
        sar eax, 1
        cmp edi, eax
        jle L_0040a850_0a1
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_0040a850_075
        fchs
L_0040a850_075:
        fcomp dword ptr [session_tick_scalar_005b2470]
        fnstsw ax
        test ah, 1
        je L_0040a850_0a1
        mov dword ptr [ecx + 0x104c], 0xffffffff
L_0040a850_08c:
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [ecx + 0x1050], eax
        mov dword ptr [ecx + 0x1048], edx
L_0040a850_0a1:
        pop edi
        pop esi
        ret
    }
}
}
