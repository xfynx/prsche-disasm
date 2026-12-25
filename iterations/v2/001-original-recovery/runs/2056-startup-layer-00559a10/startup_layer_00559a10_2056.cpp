// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00559a10_2056.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl set_transform_src_flag_00559a10(std::uint32_t value) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [transform_src_flag_006a3b34]
        test ecx, ecx
        mov dword ptr [transform_src_flag_006a3b34], ecx
        je L_00559a10_01e
        mov dword ptr [transform_offset_dirty_006a3b58], 1
        ret
L_00559a10_01e:
        mov dword ptr [transform_cached_mode_005df358], 0xffffffff
        ret
    }
}
}
