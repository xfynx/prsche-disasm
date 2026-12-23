// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004ab4e0_1659.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004ab4e0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [data_00657c94]
        push ebx
        xor ebx, ebx
        cmp eax, ebx
        jne L_004ab4e0_0cb
        cmp byte ptr [sim_audio_byte_00656840], bl
        je L_004ab4e0_096
        push esi
        push ebx
        push ebx
        call frame_services_boundary_004af900
        add esp, 8
        call frame_services_boundary_004ad510
        mov esi, offset data_00656180
L_004ab4e0_02d:
        mov eax, dword ptr [esi]
        cmp eax, -1
        je L_004ab4e0_03e
        push ebx
        push eax
        call frame_services_boundary_00566340
        add esp, 8
L_004ab4e0_03e:
        add esi, 8
        cmp esi, offset data_00656180+584
        jl L_004ab4e0_02d
        mov eax, dword ptr [data_005d1744]
        mov ecx, dword ptr [data_005d1748]
        mov edx, dword ptr [data_005d174c]
        mov dword ptr [data_00657ca4], eax
        mov eax, dword ptr [data_005d1750]
        mov dword ptr [data_005d1744], ebx
        mov dword ptr [data_005d1748], ebx
        mov dword ptr [data_005d174c], ebx
        mov dword ptr [data_005d1750], ebx
        mov byte ptr [sim_audio_byte_00656840], bl
        pop esi
        mov dword ptr [data_00657ca8], ecx
        mov dword ptr [data_00657cac], edx
        mov dword ptr [data_00657cb0], eax
        pop ebx
        ret
L_004ab4e0_096:
        mov ecx, dword ptr [data_00657ca4]
        mov edx, dword ptr [data_00657ca8]
        mov eax, dword ptr [data_00657cac]
        mov dword ptr [data_005d1744], ecx
        mov ecx, dword ptr [data_00657cb0]
        mov dword ptr [data_005d1748], edx
        mov dword ptr [data_005d174c], eax
        mov dword ptr [data_005d1750], ecx
        mov byte ptr [sim_audio_byte_00656840], 1
L_004ab4e0_0cb:
        pop ebx
        ret
    }
}
}
