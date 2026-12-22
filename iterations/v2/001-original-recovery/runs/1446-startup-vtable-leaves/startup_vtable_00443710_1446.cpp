// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00443710_1446.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00443710(void* self, void* unused, int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov dword ptr [eax], 0x40a
        ret 4
    }
}
}
