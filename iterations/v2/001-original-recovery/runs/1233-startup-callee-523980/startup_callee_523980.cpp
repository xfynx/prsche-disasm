// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523980.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint8_t __fastcall callee_00523980(void* self, void* unused_edx, void* a, void* b) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        mov esi, ecx
        push eax
        mov ecx, dword ptr [esp + 0xc]
        push ecx
        call callee_00523c40
        add esp, 8
        xor edx, edx
        test eax, eax
        setne dl
        mov dword ptr [esi], eax
        mov al, dl
        pop esi
        ret 8
    }
}
}
