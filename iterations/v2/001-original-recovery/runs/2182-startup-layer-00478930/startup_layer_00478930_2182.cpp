// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00478930_2182.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00478930(std::uint32_t count) {
    __asm {
        sub esp, 0x20
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [data_00628b60], eax
        shl eax, 3
        push eax
        call application_allocate_array_0059eff0
        mov dword ptr [data_00628b64], eax
        mov eax, dword ptr [data_00628b60]
        add esp, 4
        xor ecx, ecx
        test eax, eax
        mov dword ptr [esp], 0
        mov dword ptr [esp + 4], 0
        mov dword ptr [esp + 8], 0x3f800000
        mov dword ptr [esp + 0xc], 0
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x14], 0x3f800000
        mov dword ptr [esp + 0x18], 0x3f800000
        mov dword ptr [esp + 0x1c], 0x3f800000
        jle L_00478930_0f8
        mov edx, dword ptr [esp]
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x10]
        push edi
        mov edi, dword ptr [esp + 0x18]
        mov eax, 0x10
L_00478930_081:
        mov ebx, dword ptr [data_00628b64]
        mov ebp, dword ptr [esp + 0x1c]
        add ecx, 4
        mov dword ptr [eax + ebx - 0x10], edx
        mov ebx, dword ptr [data_00628b64]
        mov dword ptr [eax + ebx - 0xc], esi
        mov ebx, dword ptr [data_00628b64]
        mov dword ptr [eax + ebx - 8], edi
        mov ebx, dword ptr [data_00628b64]
        mov dword ptr [eax + ebx - 4], ebp
        mov ebx, dword ptr [data_00628b64]
        mov ebp, dword ptr [esp + 0x20]
        mov dword ptr [eax + ebx], ebp
        mov ebx, dword ptr [data_00628b64]
        mov ebp, dword ptr [esp + 0x24]
        mov dword ptr [eax + ebx + 4], ebp
        mov ebx, dword ptr [data_00628b64]
        mov ebp, dword ptr [esp + 0x28]
        mov dword ptr [eax + ebx + 8], ebp
        mov ebx, dword ptr [data_00628b64]
        mov ebp, dword ptr [esp + 0x2c]
        mov dword ptr [eax + ebx + 0xc], ebp
        mov ebx, dword ptr [data_00628b60]
        add eax, 0x20
        cmp ecx, ebx
        jl L_00478930_081
        pop edi
        pop esi
        pop ebp
        pop ebx
L_00478930_0f8:
        push 0x18
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00478930_114
        mov ecx, eax
        call scene_mode_ctor_005379f0
        mov dword ptr [data_00628b6c], eax
        jmp L_00478930_11e
L_00478930_114:
        mov dword ptr [data_00628b6c], 0
L_00478930_11e:
        push 0x28
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00478930_13f
        push 0
        push 0
        push 1
        push 1
        push 9
        mov ecx, eax
        call scene_blur_program_ctor_00468240
        jmp L_00478930_141
L_00478930_13f:
        xor eax, eax
L_00478930_141:
        mov ecx, dword ptr [data_00628b6c]
        push 0
        push 0
        push 0
        push ecx
        push 0
        push 0
        mov ecx, eax
        mov dword ptr [data_00628b68], eax
        call scene_blur_program_setup_004685e0
        add esp, 0x20
        ret
    }
}
}
