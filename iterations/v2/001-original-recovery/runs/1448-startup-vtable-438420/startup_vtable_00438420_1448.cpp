// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00438420_1448.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00438420(void* self, void* unused) {
    __asm {
        mov eax, dword ptr [application_core_0065b928]
        test eax, eax
        jne L_00438420_016
        mov ecx, dword ptr [ecx + 0x704]
        push 1
        call startup_vtable_callee_0043ef80
L_00438420_016:
        ret
    }
}
}
