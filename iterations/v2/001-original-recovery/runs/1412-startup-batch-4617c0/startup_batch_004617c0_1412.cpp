// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_004617c0_1412.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_004617c0(std::uint32_t) {
    __asm {
        sub esp, 0x30
        mov eax, dword ptr [view_camera_x_005cf710]
        mov ecx, dword ptr [view_camera_y_005cf714]
        mov dword ptr [esp], eax
        mov eax, dword ptr [esp + 0x34]
        mov dword ptr [esp + 4], ecx
        mov ecx, eax
        shl ecx, 5
        add ecx, eax
        mov edx, dword ptr [view_camera_z_005cf718]
        push esi
        mov dword ptr [esp + 0xc], edx
        lea esi, [eax + ecx*2]
        shl esi, 2
        mov ax, word ptr [esi + view_slot_table_00627e80+0xbc]
        cmp ax, 0xe
        je L_004617c0_0e4
        test ax, ax
        je L_004617c0_0e4
        cmp ax, 1
        je L_004617c0_0e4
        mov dx, word ptr [esi + view_slot_table_00627e80+0xc8]
        push ecx
        add word ptr [esi + view_slot_table_00627e80+0xc6], dx
        lea ecx, [esp + 0x14]
        movsx eax, word ptr [esi + view_slot_table_00627e80+0xc6]
        mov dword ptr [esp + 0x3c], eax
        fild dword ptr [esp + 0x3c]
        fmul dword ptr [startup_angle_scale_005b25b8]
        fstp dword ptr [esp]
        push ecx
        call startup_slot_apply_00532600
        lea edx, [esp + 0xc]
        lea eax, [esp + 0x18]
        push edx
        lea ecx, [esi + view_slot_table_00627e80+0x08]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        add esp, 0x18
        fld dword ptr [esp + 4]
        fadd dword ptr [edx + 0x330]
        fstp dword ptr [esi + view_slot_table_00627e80+0x24]
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [esp + 8]
        fadd dword ptr [eax + 0x334]
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [esp + 0xc]
        fadd dword ptr [ecx + 0x338]
        fstp dword ptr [esi + view_slot_table_00627e80+0x2c]
L_004617c0_0e4:
        pop esi
        add esp, 0x30
        ret
    }
}
}
