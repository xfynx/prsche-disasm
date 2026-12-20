// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523b00.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall child_00523b00(void* self, void* unused_edx, std::uint32_t value, std::uint32_t limit) {
    __asm {
        mov eax, dword ptr [esp + 8]
        mov edx, dword ptr [esp + 4]
        and eax, 0xff
        push eax
        push edx
        call child_00523ad0
        neg eax
        sbb eax, eax
        neg eax
        ret 8
    }
}
}
