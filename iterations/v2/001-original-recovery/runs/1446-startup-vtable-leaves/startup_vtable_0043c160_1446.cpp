// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043c160_1446.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0043c160(void* self, void* unused) {
    __asm {
        sub ecx, 0xc
        jmp vtable_slot_00437a50
    }
}
}
