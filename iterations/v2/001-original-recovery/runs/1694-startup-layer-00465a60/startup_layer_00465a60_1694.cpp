// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00465a60_1694.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00465a60(int index) {
    __asm {
        push ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x10]
        mov eax, edi
        xor ebx, ebx
        shl eax, 5
        add eax, edi
        mov dword ptr [frame_reset_word_006280f0], 0
        mov dword ptr [frame_reset_word_006280ec], 0
        mov dword ptr [frame_reset_word_006280e8], 0
        lea esi, [edi + eax*2]
        mov dword ptr [frame_reset_word_00628100], 0
        shl esi, 2
        mov dword ptr [frame_reset_word_006280fc], 0
        mov dword ptr [frame_reset_word_006280f8], 0
        mov ax, word ptr [esi + record_00627f3c]
        mov dword ptr [entry_fe_flag_word_006280e0], ebx
        cmp ax, 0xe
        mov dword ptr [entry_fe_flag_word_006280e4], ebx
        je L_00465a60_282
        test byte ptr [esi + table_00627f40], 1
        jne L_00465a60_282
        cmp ax, 0xc
        je L_00465a60_088
        cmp ax, 0xb
        jne L_00465a60_0a3
L_00465a60_088:
        mov eax, 0x42160000
        mov dword ptr [esi + data_00627eb8], eax
        mov dword ptr [esi + data_00627ed8], eax
        mov dword ptr [esi + data_00627edc], 0x3f000000
L_00465a60_0a3:
        mov ax, word ptr [esi + record_00627f3c]
        cmp ax, 2
        jl L_00465a60_0b6
        cmp ax, 7
        jle L_00465a60_0c2
L_00465a60_0b6:
        lea ecx, [edi + 1]
        push ecx
        call view_route_counter_00465cf0
        add esp, 4
L_00465a60_0c2:
        test byte ptr [esi + table_00627f40], 0x80
        je L_00465a60_0f2
        inc word ptr [esi + data_00627f3e]
        mov ecx, 3
        movsx eax, word ptr [esi + data_00627f3e]
        cdq
        idiv ecx
        mov dx, word ptr [edx*4 + data_005cf5bc]
        mov word ptr [esi + record_00627f3c], dx
        jmp L_00465a60_11d
L_00465a60_0f2:
        inc word ptr [esi + data_00627f3e]
        mov ax, word ptr [esi + data_00627f3e]
        lea ecx, [edi + edi*4]
        and eax, 3
        lea edx, [edi + ecx*2]
        shl edx, 5
        add eax, edx
        mov ax, word ptr [eax*4 + data_00658294]
        mov word ptr [esi + record_00627f3c], ax
L_00465a60_11d:
        cmp word ptr [esi + record_00627f3c], 0x15
        jl L_00465a60_13e
        lea ecx, [edi + edi*4]
        lea edx, [edi + ecx*2]
        shl edx, 7
        mov ax, word ptr [edx + data_00658294]
        mov word ptr [esi + record_00627f3c], ax
L_00465a60_13e:
        cmp word ptr [esi + record_00627f3c], 0xb
        jne L_00465a60_151
        push edi
        call view_route_select_00463260
        add esp, 4
L_00465a60_151:
        mov byte ptr [esi + data_00627f41], 0x32
        mov word ptr [esi + data_00627f46], bx
        mov word ptr [esi + view_slot_delta_00627f48], bx
        mov cl, byte ptr [esi + table_00627f40]
        movsx edx, word ptr [esi + record_00627f3c]
        shl edx, 4
        add edx, offset view_mode_camera_presets_005cf610
        and cl, 0xfd
        mov eax, dword ptr [edx + 0xc]
        shl eax, 0x1f
        sar eax, 0x1f
        and al, 1
        shl al, 1
        or al, cl
        mov byte ptr [esi + table_00627f40], al
        mov ecx, dword ptr [edx + 0xc]
        shl ecx, 0x1e
        sar ecx, 0x1f
        and cl, 1
        and al, 0xfb
        shl cl, 2
        or cl, al
        mov byte ptr [esi + table_00627f40], cl
        mov eax, dword ptr [edx + 0xc]
        shl eax, 0x1d
        sar eax, 0x1f
        and al, 1
        and cl, 0xf7
        shl al, 3
        or al, cl
        mov byte ptr [esi + table_00627f40], al
        mov ecx, dword ptr [edx + 0xc]
        shl ecx, 0x1c
        sar ecx, 0x1f
        and cl, 1
        and al, 0xef
        shl cl, 4
        or cl, al
        mov byte ptr [esi + table_00627f40], cl
        mov eax, dword ptr [edx + 0xc]
        shl eax, 0x1b
        sar eax, 0x1f
        and al, 1
        and cl, 0xdf
        shl al, 5
        or al, cl
        mov byte ptr [esi + table_00627f40], al
        mov edx, dword ptr [edx + 0xc]
        shl edx, 0x1a
        sar edx, 0x1f
        and dl, 1
        and al, 0xbf
        shl dl, 6
        or dl, al
        mov byte ptr [esi + table_00627f40], dl
        cmp word ptr [esi + record_00627f3c], 1
        mov cl, byte ptr [esi + data_00627f43]
        setle al
        and al, 1
        and cl, 0xf7
        shl al, 3
        or al, cl
        mov byte ptr [esi + data_00627f43], al
        mov si, word ptr [esi + record_00627f3c]
        cmp si, 2
        jl L_00465a60_245
        cmp si, 7
        jle L_00465a60_282
L_00465a60_245:
        mov eax, dword ptr [startup_network_00628c70]
        cmp eax, ebx
        je L_00465a60_270
        cmp dword ptr [eax + 8], ebx
        je L_00465a60_270
        cmp byte ptr [eax + 0xbf], bl
        jne L_00465a60_270
        cmp byte ptr [eax + 0xbd], bl
        jne L_00465a60_282
        push edi
        call view_slot_camera_transform_004618b0
        add esp, 4
        pop edi
        pop esi
        pop ebx
        ret
L_00465a60_270:
        cmp dword ptr [global_005e99f4], 2
        jge L_00465a60_282
        push edi
        call view_slot_camera_transform_004618b0
        add esp, 4
L_00465a60_282:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
