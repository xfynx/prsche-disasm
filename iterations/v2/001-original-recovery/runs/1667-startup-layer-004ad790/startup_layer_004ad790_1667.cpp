// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004ad790_1667.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004ad790(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [audio_resource_query_root_00656ab4]
        push esi
        xor esi, esi
        cmp eax, esi
        je L_004ad790_10f
        cmp dword ptr [eax + 8], esi
        je L_004ad790_10f
        cmp dword ptr [eax], esi
        jle L_004ad790_10f
        mov dword ptr [eax + 0x28], esi
        mov eax, dword ptr [audio_resource_query_root_00656ab4]
        mov dword ptr [eax + 0x18], 1
        mov ecx, dword ptr [audio_resource_query_root_00656ab4]
        mov dword ptr [ecx + 0x1c], esi
        mov edx, dword ptr [audio_resource_query_root_00656ab4]
        mov dword ptr [edx + 0x170], esi
        mov dword ptr [edx + 0x18c], esi
        lea eax, [edx + 0x168]
        mov dword ptr [eax + 0xc], esi
        mov dword ptr [eax + 0x10], esi
        mov dword ptr [eax + 0x14], esi
        mov dword ptr [eax + 0x18], esi
        mov dword ptr [eax + 0x20], esi
        mov eax, dword ptr [audio_resource_query_root_00656ab4]
        cmp dword ptr [eax + 0x14], esi
        jne L_004ad790_094
        cmp dword ptr [eax + 0xc], -1
        jle L_004ad790_094
        mov eax, dword ptr [eax + 0x70]
        push esi
        push 0x1f4
        push eax
        call audio_stream_service_ramp_00566ae0
        mov ecx, dword ptr [audio_resource_query_root_00656ab4]
        add esp, 0xc
        mov dword ptr [ecx + 0x20], 0x3e8
        mov eax, dword ptr [audio_resource_query_root_00656ab4]
L_004ad790_094:
        mov edx, dword ptr [eax + 0xc]
        inc edx
        mov dword ptr [eax + 0xc], edx
        mov eax, dword ptr [audio_resource_query_root_00656ab4]
        cmp dword ptr [eax + 0x10], esi
        je L_004ad790_0c3
        mov dword ptr [eax + 0x10], esi
        mov edx, dword ptr [audio_resource_query_root_00656ab4]
        pop esi
        mov dword ptr [edx + 0x14], 0xffffffff
        mov eax, dword ptr [audio_resource_query_root_00656ab4]
        mov dword ptr [eax + 0xc], 0xffffffff
        ret
L_004ad790_0c3:
        mov dword ptr [eax + 0x10], 1
        mov ecx, dword ptr [audio_resource_query_root_00656ab4]
        mov dword ptr [ecx + 0x14], 1
        mov ecx, dword ptr [audio_resource_query_root_00656ab4]
        mov eax, dword ptr [ecx + 8]
        cmp eax, 1
        jne L_004ad790_0ea
        mov dword ptr [ecx + 0xc], esi
        pop esi
        ret
L_004ad790_0ea:
        cmp eax, esi
        jle L_004ad790_10f
        call render_seed_prng_next_00538040
        mov esi, eax
        call dword ptr [data_005b2080]
        add eax, esi
        mov ecx, dword ptr [audio_resource_query_root_00656ab4]
        cdq
        xor eax, edx
        sub eax, edx
        cdq
        idiv dword ptr [ecx + 8]
        mov dword ptr [ecx + 0xc], edx
L_004ad790_10f:
        pop esi
        ret
    }
}
}
