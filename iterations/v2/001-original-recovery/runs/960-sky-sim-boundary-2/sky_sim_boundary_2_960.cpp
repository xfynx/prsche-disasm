// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 004a8a80..004a8b76, 247B. Startup simulation boundary: copies five globals,
// walks two game tables releasing entries, toggles a flag. Literal
// transcription; only the nine call targets are bound.
#include "sky_sim_boundary_2_960.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

std::uint32_t* store_ptr_5d1738=nullptr;
unsigned char* store_ptr_656868=nullptr;
unsigned char* store_ptr_656869=nullptr;

std::uint32_t* store_ptr_5d1740=nullptr;
std::uint32_t* store_ptr_5d1744=nullptr;
std::uint32_t* store_ptr_5d1748=nullptr;
std::uint32_t* store_ptr_5d174c=nullptr;
std::uint32_t* store_ptr_5d1750=nullptr;


__declspec(naked) void __cdecl sky_sim_boundary_004a8a80() {
    __asm {
        push esi
        push edi
        call child_004ad4f0
        call child_004ad5c0
        call child_004afd30
        mov eax, dword ptr [0x657ca4]
        mov ecx, dword ptr [0x657ca0]
        mov edx, dword ptr [0x657ca8]
        mov dword ptr [store_ptr_5d1744], eax
        mov eax, dword ptr [0x657cac]
        mov dword ptr [store_ptr_5d1740], ecx
        mov ecx, dword ptr [0x657cb0]
        mov dword ptr [store_ptr_5d1748], edx
        mov dword ptr [store_ptr_5d174c], eax
        mov dword ptr [store_ptr_5d1750], ecx
        call child_004af760
        mov esi, 0x65653c
        or edi, 0xffffffff
        L_056:
        cmp dword ptr [esi - 0x10], edi
        je L_086
        mov eax, dword ptr [esi - 0xc]
        cmp eax, edi
        je L_083
        push eax
        call application_audio_stop_channel_005659f0
        mov eax, dword ptr [esi]
        add esp, 4
        test eax, eax
        mov dword ptr [esi - 0xc], edi
        je L_083
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [esi], 0
        L_083:
        mov dword ptr [esi - 0x10], edi
        L_086:
        add esi, 0x18
        cmp esi, 0x65683c
        jl L_056
        mov esi, 0x656180
        L_096:
        mov eax, dword ptr [esi]
        cmp eax, edi
        je L_0aa
        push eax
        call audio_channel_stop_00565d60
        mov dword ptr [esi], edi
        add esp, 4
        mov dword ptr [esi + 4], edi
        L_0aa:
        add esi, 8
        cmp esi, 0x6563c8
        jl L_096
        call child_004a6b80
        mov al, byte ptr [0x656868]
        pop edi
        test al, al
        pop esi
        je L_0ec
        push 0
        push 0
        call frame_services_boundary_00565cd0
        mov edx, dword ptr [0x5d175c]
        add esp, 8
        mov byte ptr [store_ptr_656869], 0
        mov byte ptr [store_ptr_656868], 0
        mov dword ptr [store_ptr_5d1738], edx
        ret
        L_0ec:
        mov eax, dword ptr [0x5d175c]
        mov dword ptr [store_ptr_5d1738], eax
        ret
    }
}

} // namespace porsche
