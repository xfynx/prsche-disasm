// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045e660..0045e67f (32B) and 005258a0..005258a2 (3B).
// Literal transcriptions; the free call is bound to its canonical owner.
#include "sky_texture_vtable_slots_952.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

__declspec(naked) void* __fastcall sky_texture_dtor_0045e660(void*, void*, std::uint32_t) {
    __asm {
        mov al, byte ptr [esp + 4]
        push esi
        mov esi, ecx
        test al, 1
        mov dword ptr [esi], 0x5b3ee8
        je L_01a_0045e660
        push esi
        call startup_network_free_0059f050
        add esp, 4
        L_01a_0045e660:
        mov eax, esi
        pop esi
        ret 4
    }
}

__declspec(naked) void __fastcall sky_texture_noop_005258a0(void*, void*, std::uint32_t) {
    __asm {
        ret 4
    }
}

} // namespace porsche
