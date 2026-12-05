// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045e7a0..0045e7d1, 50B. Noise-source deleting destructor (vtable 005b3f08
// slot 0): releases +0x08, resets the vptr to the base 005b3ee8 and
// conditionally frees the object (flag bit 0), returning self.
//
// Literal transcription: only the two free calls are bound. The vtable
// immediates keep the original tokens.
#include "sky_noise_deleting_dtor_950.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// Naked: the body owns the frame and RET 4.
__declspec(naked) void* __fastcall sky_noise_dtor_0045e7a0(void*, void*, std::uint32_t) {
    __asm {
        push esi
        mov esi, ecx
        mov eax, dword ptr [esi + 8]
        mov dword ptr [esi], 0x5b3f08
        push eax
        call startup_network_free_0059f050
        mov al, byte ptr [esp + 0xc]
        add esp, 4
        test al, 1
        mov dword ptr [esi], 0x5b3ee8
        je L_02c_0045e7a0
        push esi
        call startup_network_free_0059f050
        add esp, 4
        L_02c_0045e7a0:
        mov eax, esi
        pop esi
        ret 4
    }
}

} // namespace porsche
