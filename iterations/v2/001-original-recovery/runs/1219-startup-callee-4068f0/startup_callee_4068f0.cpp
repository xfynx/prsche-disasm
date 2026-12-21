// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4068f0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004068f0() {
    __asm {
        sub esp, 0x64
        push ebx
        push esi
        push edi
        call startup_noop_0040ace0
        mov eax, dword ptr [data_0065b2a8]
        lea ecx, [esp + 0xc]
        push eax
        push 0x5cc14c
        push ecx
        call formatter_entry_005a0fbf
        push 1
        push 0x5cc0e0
        push 0
        call startup_create_004a54f0
        mov esi, eax
        push esi
        call startup_bind_00406ba0
        push esi
        call startup_release_004a55a0
        mov eax, dword ptr [startup_object_list_005e8b34+0x24]
        add esp, 0x20
        xor esi, esi
        test eax, eax
        jle L_004068f0_06d
        mov edi, offset startup_object_list_005e8b34
L_004068f0_04f:
        mov edx, dword ptr [edi]
        add edx, 0xe3c
        push edx
        call reset_player_history_0040ab00
        mov eax, dword ptr [startup_object_list_005e8b34+0x24]
        add esp, 4
        inc esi
        add edi, 4
        cmp esi, eax
        jl L_004068f0_04f
L_004068f0_06d:
        call startup_tick_00407ef0
        call startup_child_004032b0
        call startup_service_noop_00516950
        call startup_service_noop_00516950
        mov eax, dword ptr [startup_object_list_005e8b34+0x24]
        xor ebx, ebx
        test eax, eax
        jle L_004068f0_0cd
        mov edi, offset startup_object_list_005e8b34
L_004068f0_091:
        mov esi, dword ptr [edi]
        push esi
        call startup_prepare_0040a9b0
        mov eax, dword ptr [esi + 0x520]
        push eax
        call startup_scale_0040b440
        mov ecx, dword ptr [esi + 0x520]
        fstp dword ptr [esi + 0x10dc]
        push ecx
        call startup_scale_0040b440
        fstp dword ptr [esi + 0x10d8]
        mov eax, dword ptr [startup_object_list_005e8b34+0x24]
        add esp, 0xc
        inc ebx
        add edi, 4
        cmp ebx, eax
        jl L_004068f0_091
L_004068f0_0cd:
        pop edi
        pop esi
        pop ebx
        add esp, 0x64
        ret
    }
}
}
