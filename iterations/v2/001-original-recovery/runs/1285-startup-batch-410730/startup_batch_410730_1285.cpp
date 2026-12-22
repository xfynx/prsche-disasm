// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_410730_1285.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl frame_player_reset_00410730(unsigned int object, int index) {
    __asm {
        sub esp, 0x4c
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x58]
        push esi
        push edi
        push ebp
        call startup_frame_reset_0040f0b0
        add esp, 4
        xor ebx, ebx
        lea ecx, [ebp + 8]
        push ebx
        call startup_frame_init_00473210
        mov dword ptr [ebp + 0x550], ebx
        mov dword ptr [ebp + 0x554], ebx
        mov dword ptr [ebp + 0xafc], 0x424c0000
        mov dword ptr [ebp + 0xb00], 0x3ca3d70a
        mov dword ptr [ebp + 0xb04], 0x3f7ae148
        mov dword ptr [ebp + 0xb08], 0x3c23d70a
        mov dword ptr [ebp + 0xb0c], ebx
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        neg eax
        sbb eax, eax
        and al, 0xfe
        inc eax
        mov dword ptr [ebp + 0xeb0], eax
        mov dword ptr [ebp + 0xeac], eax
        test byte ptr [ebp + 0x52c], 0x80
        je L_00410730_0cb
        mov esi, dword ptr [esp + 0x64]
        or esi, 0x100
        push esi
        push ebp
        call startup_frame_call_004a1280
        mov eax, dword ptr [ebp + 0x354]
        mov ecx, dword ptr [ebp + 0x3b0]
        mov edx, dword ptr [ebp + 0x3ac]
        mov dword ptr [esp + 0x6c], eax
        mov eax, dword ptr [ebp + 0x3a8]
        push ecx
        push edx
        push eax
        mov eax, dword ptr [esp + 0x78]
        push eax
        push eax
        push esi
        push ebp
        call startup_frame_call_0049b510
        push ebp
        call startup_frame_call_004a1510
        push ebp
        call startup_frame_call_0049e220
        add esp, 0x2c
        jmp L_00410730_307
L_00410730_0cb:
        mov ecx, dword ptr [ebp + 0x760]
        mov edx, dword ptr [ebp + 0x3b0]
        mov eax, dword ptr [ebp + 0x3ac]
        push edx
        fld dword ptr [ecx + 0x40]
        fmul dword ptr [session_float_005b273c]
        mov ecx, dword ptr [ebp + 0x3a8]
        mov edx, dword ptr [esp + 0x68]
        push eax
        push ecx
        or dh, 1
        fstp dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x1c]
        push eax
        push eax
        push edx
        push ebp
        call startup_frame_call_0049b510
        add esp, 0x1c
        mov eax, 0xc8
        lea ecx, [ebp + 0x4e4]
L_00410730_115:
        mov edx, dword ptr [ebp + 0x558]
        add eax, 4
        add ecx, 4
        cmp eax, 0xf0
        mov edx, dword ptr [edx + eax - 4]
        mov dword ptr [ecx - 4], edx
        jl L_00410730_115
        mov eax, 0x78
        lea ecx, [ebp + 0x768]
L_00410730_13a:
        mov edx, dword ptr [ebp + 0x558]
        mov esi, dword ptr [ecx]
        add ecx, 4
        mov edx, dword ptr [eax + edx]
        add eax, 4
        cmp eax, 0xc8
        mov dword ptr [esi + 0x164], edx
        jl L_00410730_13a
        push 1
        push ebp
        call startup_frame_call_00493cf0
        push ebp
        call startup_frame_call_0049e220
        push ebx
        push 2
        call startup_frame_slot_0046d290
        mov esi, eax
        add esp, 0x14
        cmp esi, ebx
        je L_00410730_19f
        cmp dword ptr [application_state_006573e8 + 0x4], 4
        jne L_00410730_19f
        push esi
        push ebp
        call startup_frame_call_00410430
        push esi
        mov dword ptr [ebp + 0xb58], 1
        call startup_frame_call_004703d0
        add esp, 0xc
        jmp L_00410730_2ec
L_00410730_19f:
        cmp esi, ebx
        mov eax, 1
        je L_00410730_1d7
        lea edi, [ebp + 8]
        push eax
        mov ecx, edi
        call startup_frame_init_00473210
        mov eax, dword ptr [esi]
        lea ecx, [esp + 0x20]
        push ecx
        mov ecx, esi
        call dword ptr [eax + 0x38]
        push eax
        mov ecx, edi
        call sector_track_relocate_00474440
        movsx ecx, word ptr [edi]
        lea edx, [esp + 0x14]
        lea eax, [esp + 0x60]
        push edx
        push eax
        push ecx
        jmp L_00410730_1ff
L_00410730_1d7:
        cmp dword ptr [application_state_006573e8 + 0xac], ebx
        je L_00410730_1f4
        mov ecx, dword ptr [track_road_data_00628bc0]
        xor eax, eax
        cmp dword ptr [ecx + 4], 0x64
        setge al
        dec eax
        and al, 0xcf
        add eax, 0x32
L_00410730_1f4:
        lea edx, [esp + 0x14]
        lea ecx, [esp + 0x60]
        push edx
        push ecx
        push eax
L_00410730_1ff:
        push ebp
        call startup_frame_call_00410580
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        add esp, 0x10
        cmp eax, ebx
        je L_00410730_21f
        mov eax, dword ptr [esp + 0x60]
        lea edx, [esp + 0x14]
        push -1
        push edx
        push eax
        jmp L_00410730_22b
L_00410730_21f:
        mov edx, dword ptr [esp + 0x60]
        lea ecx, [esp + 0x14]
        push 1
        push ecx
        push edx
L_00410730_22b:
        push ebp
        call startup_frame_call_0049b090
        movsx eax, word ptr [ebp + 8]
        lea esi, [ebp + 8]
        mov dword ptr [esp + 0x74], eax
        fild dword ptr [esp + 0x74]
        add esp, 0x10
        fstp dword ptr [ebp + 0xafc]
        cmp dword ptr [application_state_006573e8 + 0xac], ebx
        je L_00410730_273
        movsx ecx, word ptr [esi]
        push ecx
        call startup_frame_float_00416290
        fst dword ptr [ebp + 0xb00]
        fld st(0)
        fsub dword ptr [session_float_005b2738]
        add esp, 4
        fstp dword ptr [ebp + 0xb08]
        jmp L_00410730_299
L_00410730_273:
        movsx edx, word ptr [esi]
        push edx
        call startup_frame_float_00416290
        mov dword ptr [ebp + 0xb00], ebx
        mov dword ptr [ebp + 0xb04], 0x3f800000
        add esp, 4
        mov dword ptr [ebp + 0xb08], 0xbf800000
L_00410730_299:
        fstp dword ptr [ebp + 0xb0c]
        push ebx
        push 1
        call startup_frame_slot_0046d290
        add esp, 8
        cmp eax, ebx
        je L_00410730_2ec
        mov edx, dword ptr [eax]
        mov ecx, 0xc
        lea edi, [esp + 0x2c]
        rep movsd
        lea ecx, [esp + 0x20]
        push ecx
        mov ecx, eax
        call dword ptr [edx + 0x38]
        push eax
        lea ecx, [esp + 0x30]
        call sector_track_relocate_00474440
        movsx edx, word ptr [esp + 0x2c]
        push edx
        call startup_frame_float_00416290
        fstp dword ptr [ebp + 0xb04]
        add esp, 4
        lea ecx, [esp + 0x2c]
        call startup_service_noop_00516950
L_00410730_2ec:
        lea esi, [ebp + 0x7b8]
        mov edi, 4
L_00410730_2f7:
        mov ecx, dword ptr [esi]
        call startup_frame_call_00478f00
        add esi, 0xc4
        dec edi
        jne L_00410730_2f7
L_00410730_307:
        mov dword ptr [ebp + 0x530], ebx
        mov dword ptr [ebp + 0x534], ebx
        mov dword ptr [ebp + 0x560], ebx
        mov dword ptr [ebp + 0x55c], ebx
        mov dword ptr [ebp + 0x564], ebx
        mov dword ptr [ebp + 0xdac], ebx
        mov eax, dword ptr [ebp + 0x558]
        push ebp
        mov ecx, dword ptr [eax + 0x144]
        mov eax, 0x3f800000
        mov dword ptr [ebp + 0xda8], ecx
        mov dword ptr [ebp + 0xda0], ebx
        mov byte ptr [ebp + 0xd9c], bl
        mov byte ptr [ebp + 0xd9d], bl
        mov dword ptr [ebp + 0xda4], ebx
        mov dword ptr [ebp + 0x53c], eax
        mov dword ptr [ebp + 0x108c], eax
        mov dword ptr [ebp + 0x1090], ebx
        mov dword ptr [ebp + 0xd2c], ebx
        mov dword ptr [ebp + 0x540], ebx
        mov dword ptr [ebp + 0x544], ebx
        mov dword ptr [ebp + 0x54c], ebx
        mov dword ptr [ebp + 0xd40], ebx
        mov dword ptr [ebp + 0xd44], ebx
        mov dword ptr [ebp + 0xd48], ebx
        mov dword ptr [ebp + 0xd34], ebx
        mov dword ptr [ebp + 0xd38], ebx
        mov dword ptr [ebp + 0xd3c], ebx
        mov dword ptr [ebp + 0xd4c], ebx
        mov dword ptr [ebp + 0xd50], ebx
        mov dword ptr [ebp + 0xd54], ebx
        mov dword ptr [ebp + 0xd70], ebx
        mov dword ptr [ebp + 0xd74], ebx
        mov dword ptr [ebp + 0xd78], ebx
        mov dword ptr [ebp + 0xd58], ebx
        mov dword ptr [ebp + 0xd5c], ebx
        mov dword ptr [ebp + 0xd60], ebx
        mov dword ptr [ebp + 0xd64], ebx
        mov dword ptr [ebp + 0xd68], ebx
        mov dword ptr [ebp + 0xd6c], ebx
        call session_helper_tick_child_0049af70
        add esp, 4
        lea esi, [ebp + 0x7ec]
        mov edi, 4
L_00410730_404:
        lea eax, [ebp + 8]
        lea ecx, [esi - 0x30]
        push eax
        call view_slot_snapshot_00473190
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 4], ebx
        mov dword ptr [esi + 8], ebx
        mov dword ptr [esi + 0xc], ebx
        mov dword ptr [esi + 0x10], ebx
        mov dword ptr [esi + 0x14], ebx
        mov dword ptr [esi + 0x18], ebx
        mov dword ptr [esi + 0x1c], 0x3f800000
        mov dword ptr [esi + 0x20], ebx
        mov dword ptr [esi + 0x24], ebx
        mov dword ptr [esi + 0x28], ebx
        mov dword ptr [esi + 0x2c], ebx
        mov dword ptr [esi + 0x3c], ebx
        mov dword ptr [esi + 0x30], ebx
        mov dword ptr [esi + 0x38], ebx
        mov dword ptr [esi + 0x50], ebx
        mov dword ptr [esi + 0x4c], ebx
        mov dword ptr [esi + 0x54], ebx
        mov dword ptr [esi + 0x34], ebx
        mov dword ptr [esi + 0x40], ebx
        mov dword ptr [esi + 0x44], ebx
        mov dword ptr [esi + 0x48], ebx
        mov dword ptr [esi + 0x58], 1
        add esi, 0xc4
        dec edi
        jne L_00410730_404
        mov dword ptr [ebp + 0x86c], ebx
        mov dword ptr [ebp + 0x930], ebx
        mov dword ptr [ebp + 0x9f4], ebx
        mov eax, 1
        mov dword ptr [ebp + 0xab8], ebx
        mov dword ptr [ebp + 0x878], eax
        mov dword ptr [ebp + 0x93c], eax
        mov dword ptr [ebp + 0xa00], ebx
        mov dword ptr [ebp + 0xac4], ebx
        lea edx, [ebp + 0x870]
        mov dword ptr [ebp + 0xacc], ebx
        mov dword ptr [ebp + 0xdb0], eax
        mov dword ptr [ebp + 0xac8], ebx
        mov dword ptr [ebp + 0xe08], ebx
        mov dword ptr [ebp + 0xe04], ebx
        mov dword ptr [ebp + 0xdb4], ebx
        mov dword ptr [ebp + 0xdb8], ebx
        mov dword ptr [ebp + 0xdbc], ebx
        mov dword ptr [ebp + 0xdc0], ebx
        mov dword ptr [ebp + 0xdc4], ebx
        mov dword ptr [ebp + 0xdc8], ebx
        mov eax, edx
        mov ecx, 4
L_00410730_4e9:
        mov dword ptr [eax], ebx
        add eax, 0xc4
        dec ecx
        jne L_00410730_4e9
        mov byte ptr [ebp + 0xd7c], bl
        mov byte ptr [ebp + 0xd7d], bl
        mov byte ptr [ebp + 0xd7e], 1
        mov dword ptr [ebp + 0xd90], ebx
        mov byte ptr [ebp + 0xd83], bl
        mov byte ptr [ebp + 0xd84], bl
        mov byte ptr [ebp + 0xd7f], bl
        mov byte ptr [ebp + 0xd80], bl
        mov dword ptr [ebp + 0xd94], ebx
        mov byte ptr [ebp + 0xd82], 1
        mov byte ptr [ebp + 0xd81], 1
        mov byte ptr [ebp + 0xd85], bl
        mov byte ptr [ebp + 0xd86], bl
        cmp word ptr [startup_night_shape_enabled_00628a28], bx
        je L_00410730_556
        mov byte ptr [ebp + 0xd87], 3
        jmp L_00410730_55c
L_00410730_556:
        mov byte ptr [ebp + 0xd87], bl
L_00410730_55c:
        mov byte ptr [ebp + 0xd89], bl
        mov byte ptr [ebp + 0xd88], bl
        mov dword ptr [ebp + 0xd98], ebx
        mov byte ptr [ebp + 0xd8b], bl
        mov byte ptr [ebp + 0xd8c], bl
        mov dword ptr [ebp + 0xdfc], ebx
        mov dword ptr [ebp + 0xe00], ebx
        mov eax, edx
        mov ecx, 4
L_00410730_58d:
        mov dword ptr [eax], ebx
        add eax, 0xc4
        dec ecx
        jne L_00410730_58d
        push ebp
        call callee_00406d50
        mov dword ptr [ebp + 0x10e4], ebx
        mov dword ptr [ebp + 0x110c], ebx
        mov dword ptr [ebp + 0x1108], ebx
        mov dword ptr [ebp + 0x1100], ebx
        mov dword ptr [ebp + 0x1104], ebx
        mov word ptr [ebp + 0x418], bx
        mov dword ptr [ebp + 0x42c], ebx
        mov dword ptr [ebp + 0x450], ebx
        mov dword ptr [ebp + 0x430], ebx
        mov dword ptr [ebp + 0x434], ebx
        mov dword ptr [ebp + 0x43c], ebx
        mov dword ptr [ebp + 0x420], ebx
        mov dword ptr [ebp + 0xad0], ebx
        mov dword ptr [ebp + 0x40c], ebx
        mov dword ptr [ebp + 0x35c], ebx
        mov dword ptr [ebp + 0x11d4], ebx
        mov dword ptr [ebp + 0x11d8], ebx
        add esp, 4
        mov dword ptr [ebp + 0x11c0], ebx
        mov dword ptr [ebp + 0x11c4], ebx
        mov dword ptr [ebp + 0x11c8], ebx
        mov dword ptr [ebp + 0x11cc], ebx
        pop edi
        mov dword ptr [ebp + 0x11d0], ebx
        pop esi
        pop ebp
        pop ebx
        add esp, 0x4c
        ret
    }
}
}
