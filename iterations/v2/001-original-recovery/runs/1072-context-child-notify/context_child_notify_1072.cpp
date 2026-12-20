// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "context_child_notify_1072.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall application_context_child_notify_00536220(void*, void*, void*) {
    __asm {
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 8]
        test ecx, ecx
        je L_00536220_011
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_00536220_011:
        mov eax, dword ptr [esi + 0x10]
        dec eax
        mov dword ptr [esi + 0x10], eax
        pop esi
        ret 4
    }
}
}
