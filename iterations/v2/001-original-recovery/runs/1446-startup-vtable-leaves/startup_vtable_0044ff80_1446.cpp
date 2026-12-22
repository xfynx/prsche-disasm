// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0044ff80_1446.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0044ff80(void* self, void* unused, int arg0, int arg1) {
    __asm {
        ret 8
    }
}
}
