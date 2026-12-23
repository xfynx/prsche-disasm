// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00413800_1645.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00413800(void*, void*) {
    __asm {
        mov al, byte ptr [startup_flags_005cc818.at_81c]
        test al, al
        jne L_00413800_047
        mov eax, dword ptr [startup_00606a8c]
        test eax, eax
        jne L_00413800_047
        mov eax, dword ptr [startup_00657404]
        cmp eax, 1
        jg L_00413800_06b
        cmp dword ptr [startup_00658084], 1
        jle L_00413800_048
        push offset startup_tag_005e99dc.text_a
        push 0
        call callee_00415e80
        add esp, 8
        test al, al
        je L_00413800_047
        push offset startup_tag_005e99dc.text_b
        push 1
        call callee_00415e80
        add esp, 8
L_00413800_047:
        ret
L_00413800_048:
        test eax, eax
        jne L_00413800_047
        mov eax, dword ptr [startup_0065741c]
        push offset startup_tag_005e99dc.text_a
        push eax
        call callee_00415e80
        mov eax, dword ptr [startup_flags_005cc818.at_818]
        add esp, 8
        inc eax
        mov dword ptr [startup_flags_005cc818.at_818], eax
        ret
L_00413800_06b:
        jmp callee_0048ca00
    }
}
}
