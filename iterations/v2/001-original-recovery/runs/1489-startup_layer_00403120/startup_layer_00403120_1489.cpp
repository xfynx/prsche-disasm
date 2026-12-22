// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00403120_1489.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_403e40_call_00403120(unsigned int object, unsigned int threshold) {
    __asm {
        mov eax, dword ptr [session_ext_active_count_005e8abc]
        push ebp
        push esi
        xor esi, esi
        test eax, eax
        push edi
        jle L_00403120_053
        mov ebp, dword ptr [esp + 0x10]
        mov edi, offset session_ext_active_list_005e8ac4
L_00403120_017:
        mov eax, dword ptr [edi]
        test byte ptr [eax + 0xecc], 4
        jne L_00403120_046
        push ebp
        push eax
        call startup_403e40_call_0040e740
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 0x41
        je L_00403120_03b
        fchs
L_00403120_03b:
        fcomp dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 1
        jne L_00403120_05c
L_00403120_046:
        mov eax, dword ptr [session_ext_active_count_005e8abc]
        inc esi
        add edi, 4
        cmp esi, eax
        jl L_00403120_017
L_00403120_053:
        pop edi
        pop esi
        mov eax, 1
        pop ebp
        ret
L_00403120_05c:
        pop edi
        pop esi
        xor eax, eax
        pop ebp
        ret
    }
}
}
