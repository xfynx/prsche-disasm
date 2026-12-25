// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00533020_2137.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00533020(void) {
    __asm {
        mov eax, dword ptr [input_effects_initialized_0069dd10]
        test eax, eax
        jne L_00533020_02a
        mov eax, offset frame_control_effects_0069cb10 + 0x8c
L_00533020_00e:
        mov dword ptr [eax], 0xffffffff
        add eax, 0x90
        cmp eax, offset frame_control_effects_0069cb10 + 0x128c
        jl L_00533020_00e
        mov dword ptr [input_effects_initialized_0069dd10], 1
L_00533020_02a:
        ret
    }
}
}
