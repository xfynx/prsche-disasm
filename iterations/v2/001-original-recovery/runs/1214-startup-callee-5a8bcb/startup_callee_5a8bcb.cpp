// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a8bcb.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005a8bcb(int character) {
    __asm {
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        push esi
        jle L_005a8bcb_01a
        mov esi, dword ptr [esp + 8]
        push 4
        push esi
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a8bcb_029
L_005a8bcb_01a:
        mov esi, dword ptr [esp + 8]
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + esi*2]
        and eax, 4
L_005a8bcb_029:
        test eax, eax
        jne L_005a8bcb_033
        and esi, 0xffffffdf
        sub esi, 7
L_005a8bcb_033:
        mov eax, esi
        pop esi
        ret
    }
}
}
