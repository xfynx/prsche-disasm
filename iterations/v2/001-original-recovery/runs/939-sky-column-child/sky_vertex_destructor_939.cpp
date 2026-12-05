// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045ebe0..0045ec35, 86B. Vertex deleting destructor: releases five owned
// pointers through the canonical free, resets the vptr to the base table and
// conditionally frees the object itself (flag bit 0), returning self.
//
// Literal transcription: only the five free calls and the two vtable stores
// are relocated.
#include "sky_vertex_destructor_939.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// Naked: the body owns the frame and RET 4.
__declspec(naked) void* __fastcall sky_vertex_dtor_0045ebe0(void*, void*, std::uint32_t) {
    __asm {
        push esi
        mov esi, ecx
        mov eax, dword ptr [esi + 0x18]
        mov dword ptr [esi], 0x5b3f28
        push eax
        call startup_network_free_0059f050
        mov ecx, dword ptr [esi + 0x6c]
        push ecx
        call startup_network_free_0059f050
        mov edx, dword ptr [esi + 0x64]
        push edx
        call startup_network_free_0059f050
        mov eax, dword ptr [esi + 0x5c]
        push eax
        call startup_network_free_0059f050
        mov ecx, dword ptr [esi + 4]
        push ecx
        call startup_network_free_0059f050
        mov al, byte ptr [esp + 0x1c]
        add esp, 0x14
        test al, 1
        mov dword ptr [esi], 0x5b3f1c
        je L_050
        push esi
        call startup_network_free_0059f050
        add esp, 4
        L_050:
        mov eax, esi
        pop esi
        ret 4
    }
}

} // namespace porsche
