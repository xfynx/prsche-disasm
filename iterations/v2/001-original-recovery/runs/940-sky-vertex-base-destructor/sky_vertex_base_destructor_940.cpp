// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f5f0..0045f62a, 59B. Base deleting destructor of the vertex vtable family:
// releases +0x18 and +0x04, resets the vptr to the base table and conditionally
// frees the object itself (flag bit 0), returning self.
//
// Literal transcription: only the three free calls are bound.
#include "sky_vertex_base_destructor_940.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// Naked: the body owns the frame and RET 4.
__declspec(naked) void* __fastcall sky_vertex_base_dtor_0045f5f0(void*, void*, std::uint32_t) {
    __asm {
        push esi
        mov esi, ecx
        mov eax, dword ptr [esi + 0x18]
        mov dword ptr [esi], 0x5b3f44
        push eax
        call startup_network_free_0059f050
        mov ecx, dword ptr [esi + 4]
        push ecx
        call startup_network_free_0059f050
        mov al, byte ptr [esp + 0x10]
        add esp, 8
        test al, 1
        mov dword ptr [esi], 0x5b3f1c
        je L_035
        push esi
        call startup_network_free_0059f050
        add esp, 4
        L_035:
        mov eax, esi
        pop esi
        ret 4
    }
}

} // namespace porsche
