// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_407d30.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00407d30(void* object) {
    __asm {
        sub esp, 0x24
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x38]
        push edi
        call tiny_pop_004a55d0
        add esp, 4
        mov esi, offset startup_table_005e67c0+4
L_00407d30_019:
        push edi
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x40], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x1c], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x24], eax
        call tiny_pop_004a55d0
        push edi
        mov ebp, eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x30], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x38], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x40], eax
        call tiny_pop_004a55d0
        push edi
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x4c], eax
        call tiny_pop_004a55d0
        push edi
        mov ebx, eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x58], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x60], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [esp + 0x68], eax
        call tiny_pop_004a55d0
        mov ecx, dword ptr [esp + 0x70]
        add esp, 0x38
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4]
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [esi - 4], edx
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4+0x10]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esi], edx
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4+0x20]
        mov ecx, ebp
        shl ecx, 4
        mov dword ptr [esi + 4], edx
        mov edx, dword ptr [ecx + startup_selector_005cc1a4+0x30]
        mov dword ptr [esi + 8], edx
        mov edx, dword ptr [ecx + startup_selector_005cc1a4+0x34]
        mov dword ptr [esi + 0xc], edx
        mov edx, dword ptr [ecx + startup_selector_005cc1a4+0x38]
        mov ecx, dword ptr [ecx + startup_selector_005cc1a4+0x3c]
        mov dword ptr [esi + 0x10], edx
        mov edx, dword ptr [ebp*4 + startup_selector_005cc1a4+0x70]
        mov dword ptr [esi + 0x14], ecx
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x18], edx
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4+0x80]
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esi + 0x1c], edx
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4+0x90]
        mov ecx, dword ptr [ecx*4 + startup_selector_005cc1a4+0xa0]
        mov dword ptr [esi + 0x20], edx
        mov edx, dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x24], ecx
        mov ecx, dword ptr [application_state_006573e8 + 0x63c]
        fild dword ptr [edx*4 + startup_selector_005cc1a4+0xb0]
        mov edx, dword ptr [esp + 0x24]
        add ecx, edx
        fmul qword ptr [startup_scale_005b25d8]
        shl ecx, 2
        mov edx, dword ptr [ecx + startup_selector_005cc1a4+0xf0]
        mov ecx, dword ptr [ecx + startup_selector_005cc1a4+0x104]
        fstp dword ptr [esi + 0x28]
        mov dword ptr [esi + 0x2c], edx
        mov edx, dword ptr [ebx*4 + startup_selector_005cc1a4+0xc0]
        mov dword ptr [esi + 0x30], ecx
        mov ecx, dword ptr [ebx*4 + startup_selector_005cc1a4+0xd0]
        mov dword ptr [esi + 0x34], edx
        mov edx, dword ptr [ebx*4 + startup_selector_005cc1a4+0xe0]
        mov dword ptr [esi + 0x38], ecx
        mov ecx, dword ptr [esp + 0x28]
        mov dword ptr [esi + 0x3c], edx
        add esi, 0x54
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4+0x138]
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [esi - 0x14], edx
        cmp esi, offset startup_table_005e67c0+0x2f8
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4+0x118]
        mov ecx, dword ptr [esp + 0x30]
        mov dword ptr [esi - 0x10], edx
        mov edx, dword ptr [ecx*4 + startup_selector_005cc1a4+0x128]
        mov dword ptr [esi - 0xc], edx
        mov dword ptr [esi - 8], eax
        jl L_00407d30_019
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x24
        ret
    }
}
}
