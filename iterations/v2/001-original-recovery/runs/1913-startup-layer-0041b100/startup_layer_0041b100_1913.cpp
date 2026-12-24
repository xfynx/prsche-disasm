// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041b100_1913.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0041b100(void* self, void* unused_edx, std::uint32_t* out) {
    __asm {
        mov eax, dword ptr [render_display_actual_width_00619784]
        mov edx, dword ptr [ecx + 0x10]
        sub eax, edx
        push esi
        cdq
        sub eax, edx
        mov edx, dword ptr [ecx + 0x14]
        mov esi, eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        mov ecx, dword ptr [esp + 8]
        sub eax, edx
        cdq
        sub eax, edx
        sar esi, 1
        sar eax, 1
        mov dword ptr [ecx], esi
        mov dword ptr [ecx + 4], eax
        mov eax, ecx
        pop esi
        ret 4
    }
}
}
