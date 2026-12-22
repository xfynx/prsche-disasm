// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_004a1510_1432.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_004a1510(void* frame) {
    __asm {
        sub esp, 0x3c
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x48]
        push esi
        mov esi, dword ptr [startup_table_bias_00658080]
        mov eax, dword ptr [ebp]
        mov ecx, dword ptr [ebp + 0x558]
        and eax, 0x7f
        mov edx, dword ptr [ecx + 4]
        sub eax, esi
        cmp edx, 1
        jne L_004a1510_0ae
        mov edx, dword ptr [startup_table_root_00628960]
        lea ebx, [ebp + 0x364]
        push edi
        mov edi, ebx
        mov ecx, dword ptr [edx + 0x34]
        push ebx
        push ebx
        mov edx, dword ptr [ecx]
        mov ecx, 9
        mov eax, dword ptr [edx + eax*4]
        mov dword ptr [esp + 0x58], eax
        lea esi, [eax + 0x34]
        rep movsd
        call vec3_normalize_005328d0
        lea eax, [ebp + 0x370]
        push eax
        push eax
        call vec3_normalize_005328d0
        lea eax, [ebp + 0x37c]
        push eax
        push eax
        call vec3_normalize_005328d0
        lea edi, [ebp + 0x490]
        mov ecx, 9
        mov esi, ebx
        add esp, 0x18
        rep movsd
        mov ecx, dword ptr [esp + 0x50]
        lea esi, [ebp + 0x330]
        mov edx, esi
        push esi
        lea eax, [ecx + 0x28]
        push ebx
        mov edi, dword ptr [eax]
        mov dword ptr [edx], edi
        mov edi, dword ptr [eax + 4]
        mov dword ptr [edx + 4], edi
        mov eax, dword ptr [eax + 8]
        mov dword ptr [edx + 8], eax
        call tiny_store3_00483590
        pop edi
        jmp L_004a1510_153
L_004a1510_0ae:
        lea ecx, [eax + eax*4]
        lea esi, [ebp + 0x330]
        lea ebx, [ebp + 0x364]
        lea ecx, [ecx + ecx*8]
        shl ecx, 1
        sub ecx, eax
        lea eax, [eax + ecx*4]
        mov edx, dword ptr [eax*4 + element_table_00629540]
        mov word ptr [ebp + 8], dx
        mov eax, dword ptr [eax*4 + element_table_00629540]
        mov ecx, dword ptr [object_table_00628bc0]
        lea eax, [eax + eax*4]
        mov edx, dword ptr [ecx + 0xc]
        shl eax, 4
        lea eax, [edx + eax + 4]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0xc], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x10], edx
        fld dword ptr [esp + 0x10]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esi], ecx
        fadd dword ptr [const_005b23f0]
        mov dword ptr [esp + 0x14], eax
        mov edx, eax
        mov ecx, 0x3f800000
        xor eax, eax
        mov dword ptr [ebp + 0x338], edx
        mov dword ptr [ebx], ecx
        fstp dword ptr [ebp + 0x334]
        mov dword ptr [ebp + 0x368], eax
        mov dword ptr [ebp + 0x36c], eax
        mov dword ptr [ebp + 0x370], eax
        mov dword ptr [ebp + 0x374], ecx
        mov dword ptr [ebp + 0x378], eax
        mov dword ptr [ebp + 0x37c], eax
        mov dword ptr [ebp + 0x380], eax
        mov dword ptr [ebp + 0x384], ecx
L_004a1510_153:
        push ebp
        mov byte ptr [ebp + 0x7e], 0
        mov byte ptr [ebp + 0x7f], 1
        mov byte ptr [ebp + 0x7d], 1
        mov byte ptr [ebp + 0x7c], 0
        call startup_frame_call_0049ae30
        push ebp
        call startup_frame_helper_004994f0
        push ebp
        call session_helper_tick_child_0049af70
        push ebp
        call session_player_refresh_00499520
        push offset data_006559c8
        push ebp
        call startup_frame_float_004998c0
        fstp dword ptr [ebp + 0x41c]
        lea eax, [ebp + 0x400]
        lea ecx, [ebp + 0x3e8]
        push eax
        push ecx
        push ebp
        call startup_frame_call_0049a900
        fld dword ptr [ebp + 0x3b0]
        fmul dword ptr [const_005b24e8]
        xor eax, eax
        add esp, 0x24
        mov ax, word ptr [ebp + 0x2c]
        lea edx, [esp + 0x24]
        mov dword ptr [ebp + 0x460], eax
        and eax, 0xf
        push edx
        push ecx
        mov dword ptr [ebp + 0x464], eax
        lea eax, [ebp + 0x37c]
        fstp dword ptr [esp]
        push eax
        push 1
        call vec3_scale_batch_00532360
        fld dword ptr [ebp + 0x3a8]
        fmul dword ptr [const_005b25e8]
        add esp, 0x10
        lea eax, [esp + 0x18]
        push eax
        push ecx
        fstp dword ptr [esp]
        push ebx
        push 1
        call vec3_scale_batch_00532360
        fld dword ptr [ebp + 0x3ac]
        add esp, 0x10
        lea ecx, [esp + 0x3c]
        fchs
        push ecx
        push ecx
        lea eax, [ebp + 0x370]
        fstp dword ptr [esp]
        push eax
        push 1
        call vec3_scale_batch_00532360
        lea edx, [esp + 0x40]
        lea eax, [esp + 0x4c]
        push edx
        push eax
        push esi
        push 1
        call vec3_add_batch_00532300
        lea ecx, [esp + 0x2c]
        lea edx, [esp + 0x44]
        push ecx
        lea eax, [esp + 0x54]
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        lea ecx, [ebp + 0x7f8]
        lea edx, [esp + 0x48]
        push ecx
        push edx
        lea eax, [esp + 0x44]
        push eax
        push 1
        call vec3_sub_batch_00532330
        add esp, 0x40
        lea ecx, [ebp + 0x8bc]
        lea edx, [esp + 0x18]
        lea eax, [esp + 0xc]
        push ecx
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        lea ecx, [esp + 0x1c]
        lea edx, [esp + 0x34]
        push ecx
        lea eax, [esp + 0x44]
        push edx
        push eax
        push 1
        call vec3_sub_batch_00532330
        lea ecx, [ebp + 0x980]
        lea edx, [esp + 0x38]
        push ecx
        lea eax, [esp + 0x30]
        push edx
        push eax
        push 1
        call vec3_sub_batch_00532330
        lea ecx, [ebp + 0xa44]
        lea edx, [esp + 0x48]
        push ecx
        lea eax, [esp + 0x40]
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        add esp, 0x40
        push ebp
        call startup_frame_call_0049ae30
        add esp, 4
        pop esi
        pop ebp
        pop ebx
        add esp, 0x3c
        ret
    }
}
}
