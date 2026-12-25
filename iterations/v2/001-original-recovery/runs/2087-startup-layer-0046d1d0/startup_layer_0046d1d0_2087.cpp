// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046d1d0_2087.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0046d1d0(void) {
    __asm {
        sub esp, 0x38
        mov eax, dword ptr [frame_service_root_00628960]
        push ebx
        mov ebx, dword ptr [scene_elem_vector_00628168]
        push ebp
        mov ecx, dword ptr [eax + 0x1c]
        push edi
        mov ebp, dword ptr [ebx + 4]
        mov edx, dword ptr [ebx]
        sub ebp, edx
        sar ebp, 2
        call sink_00482de0
        xor edi, edi
        cmp ebp, edi
        mov dword ptr [esp + 0xc], edi
        jle L_0046d1d0_0ab
        push esi
L_0046d1d0_02e:
        mov eax, dword ptr [ebx]
        push 0
        push offset string_005cfa48
        push offset string_005cf908
        mov ecx, dword ptr [eax + edi*4]
        push 0
        push ecx
        call formatter_compare_005a134b
        mov esi, eax
        add esp, 0x14
        test esi, esi
        je L_0046d1d0_090
        mov ecx, esi
        call camera_elem_u32_7c_0046af50
        mov edx, dword ptr [world_registry_00628bd4]
        lea eax, [esp + 0x24]
        push eax
        mov ecx, esi
        mov dword ptr [esp + 0x18], edx
        call sink_0046b020
        mov edx, dword ptr [esi]
        push eax
        lea eax, [esp + 0x1c]
        mov ecx, esi
        push eax
        call dword ptr [edx + 0x38]
        push eax
        mov ecx, esi
        call camera_elem_u32_7c_0046af50
        mov ecx, dword ptr [esp + 0x1c]
        push eax
        call sink_00483260
        inc dword ptr [esp + 0x10]
L_0046d1d0_090:
        inc edi
        cmp edi, ebp
        jl L_0046d1d0_02e
        mov eax, dword ptr [esp + 0x10]
        pop esi
        test eax, eax
        jle L_0046d1d0_0ab
        mov ecx, dword ptr [world_registry_00628bd4]
        push 0
        call sink_004832b0
L_0046d1d0_0ab:
        pop edi
        pop ebp
        pop ebx
        add esp, 0x38
        ret
    }
}
}
