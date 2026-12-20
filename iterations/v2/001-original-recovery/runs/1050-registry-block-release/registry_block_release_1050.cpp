// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "registry_block_release_1050.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sim_registry_block_release_00538b20(void*, void*) {
    __asm {
        mov ecx, dword ptr [ecx + 4]
        jmp render_driver_buffer_apply_00537760
    }
}
}
