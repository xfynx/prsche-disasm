// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004617a0_1587.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004617a0(void*, void*) {
    __asm {
        mov word ptr [view_slot_delta_00627f48], 0xfffd
        ret
    }
}
}
