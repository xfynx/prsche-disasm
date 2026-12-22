// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0040f540_1425.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_403e40_call_0040f540(void* object, std::uint32_t mode) {
    __asm {
        mov eax, dword ptr [application_state_006573e8 + 0x4]
        sub esp, 0x14
        cmp eax, 4
        push ebx
        push ebp
        push esi
        push edi
        jne L_0040f540_02b
        push 0x5cc54c
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0040f540_1ec
L_0040f540_02b:
        mov edi, dword ptr [esp + 0x28]
        xor ebx, ebx
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [esp + 0x1c], 0
        mov eax, dword ptr [edi + 0x540]
        mov ebp, dword ptr [edi + 0xeac]
        cmp eax, ebx
        mov dword ptr [esp + 0x20], 0
        mov dword ptr [edi + 0x1104], ebx
        mov dword ptr [edi + 0x1100], ebx
        je L_0040f540_073
        mov dword ptr [edi + 0x1104], ebx
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_0040f540_073:
        mov eax, dword ptr [esp + 0x2c]
        cmp eax, ebx
        jne L_0040f540_100
        lea eax, [edi + 0x370]
        lea ecx, [edi + 0x3c4]
        push eax
        push ecx
        call vec3_dot_00532910
        fcomp dword ptr [const_005b260c]
        add esp, 8
        fnstsw ax
        test ah, 0x41
        jne L_0040f540_114
        fld dword ptr [edi + 0x388]
        fcomp dword ptr [const_005b24a8]
        fnstsw ax
        test ah, 1
        je L_0040f540_114
        fld dword ptr [edi + 0x390]
        fcomp dword ptr [const_005b24a8]
        fnstsw ax
        test ah, 1
        je L_0040f540_114
        cmp dword ptr [edi + 0x464], ebx
        je L_0040f540_114
        cmp byte ptr [edi + 0x12], bl
        je L_0040f540_114
        cmp word ptr [edi + 0x418], 5
        ja L_0040f540_114
        fld dword ptr [edi + 0x424]
        fcomp dword ptr [const_005b24a8]
        fnstsw ax
        test ah, 1
        je L_0040f540_114
        mov dword ptr [edi + 0x1104], ebx
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_0040f540_100:
        cmp eax, 3
        jne L_0040f540_114
        fld dword ptr [edi + 0xafc]
        call audio_stream_ftol_005a0f98
        mov esi, eax
        jmp L_0040f540_118
L_0040f540_114:
        movsx esi, word ptr [edi + 8]
L_0040f540_118:
        push esi
        push edi
        call callee_0040f480
        add esp, 8
        test eax, eax
        jne L_0040f540_153
L_0040f540_126:
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov ecx, dword ptr [track_road_data_00628bc0]
        cmp eax, ebx
        push -1
        je L_0040f540_13b
        push -1
        jmp L_0040f540_13d
L_0040f540_13b:
        push 1
L_0040f540_13d:
        push esi
        call track_segment_advance_004817d0
        mov esi, eax
        push esi
        push edi
        call callee_0040f480
        add esp, 8
        test eax, eax
        je L_0040f540_126
L_0040f540_153:
        push edi
        call startup_frame_call_0049e220
        mov al, byte ptr [edi + 0x52c]
        add esp, 4
        test al, 8
        je L_0040f540_19e
        mov ecx, dword ptr [data_005e671c]
        lea edx, [esp + 0x10]
        push edx
        push esi
        call session_read_pair_00403450
        mov eax, dword ptr [esp + 0x10]
        mov edx, dword ptr [track_road_data_00628bc0]
        lea ecx, [esi + esi*4]
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [edx + 0xc]
        shl ecx, 4
        fld dword ptr [eax + ecx + 8]
        mov ecx, dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x20], ecx
L_0040f540_19e:
        lea edx, [esp + 0x18]
        push ebp
        push edx
        push esi
        push edi
        call startup_frame_call_0049b090
        mov eax, dword ptr [global_005e99f4]
        add esp, 0x10
        cmp eax, 2
        jge L_0040f540_1d1
        mov eax, dword ptr [edi + 0x520]
        mov ecx, dword ptr [application_state_006573e8 + 0x34]
        cmp eax, ecx
        jne L_0040f540_1d1
        push ebx
        call view_slot_camera_transform_004618b0
        add esp, 4
L_0040f540_1d1:
        push edi
        mov dword ptr [edi + 0x344], ebx
        mov dword ptr [edi + 0x340], ebx
        mov dword ptr [edi + 0x33c], ebx
        call callee_0040f400
        add esp, 4
L_0040f540_1ec:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
    }
}
}
