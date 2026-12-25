// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00540280_2218.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00540280(std::uint32_t scale) {
    __asm {
        mov eax, dword ptr [render_scale_cache_0069ecb8]
        push esi
        mov esi, dword ptr [esp + 8]
        cmp eax, esi
        je L_00540280_02d
        xor eax, eax
        xor ecx, ecx
L_00540280_012:
        mov edx, ecx
        add ecx, esi
        sar edx, 8
        mov byte ptr [eax + render_scale_table_0069ebb8], dl
        inc eax
        cmp eax, 0x100
        jl L_00540280_012
        mov dword ptr [render_scale_cache_0069ecb8], esi
L_00540280_02d:
        pop esi
        ret
    }
}
}
