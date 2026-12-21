// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005951a0_1359.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_voice_create_005951a0(void* voice, void* format, std::uint32_t length, std::uint32_t mask) {
    __asm {
        sub esp, 0x14
        mov ecx, dword ptr [esp + 0x20]
        push ebx
        mov eax, 6
        xor ebx, ebx
        push esi
        cmp ecx, eax
        push edi
        mov dword ptr [esp + 0x10], ebx
        mov dword ptr [esp + 0x14], ebx
        jge L_005951a0_021
        mov dword ptr [esp + 0x2c], eax
L_005951a0_021:
        mov esi, dword ptr [esp + 0x28]
        mov ecx, dword ptr [esp + 0x2c]
        xor eax, eax
        mov al, byte ptr [esi + 0x1e]
        cmp ecx, eax
        jge L_005951a0_036
        mov dword ptr [esp + 0x2c], eax
L_005951a0_036:
        mov ecx, dword ptr [esp + 0x30]
        mov eax, 1
        and ecx, 0xff
        mov dword ptr [esp + 0xc], 0x100
        shl eax, cl
        mov cl, byte ptr [esi + 0x1f]
        cdq
        sub eax, edx
        sar eax, 1
        dec eax
        cmp cl, bl
        mov dword ptr [esp + 0x18], eax
        jne L_005951a0_068
        mov dword ptr [esp + 0xc], 0x200
L_005951a0_068:
        mov ecx, dword ptr [esp + 0x2c]
        lea edx, [eax + eax + 1]
        add ecx, 0x17
        mov eax, dword ptr [esp + 0xc]
        mov dword ptr [esp + 0x30], ecx
        and ecx, 0xfffffffc
        imul edx, ecx
        mov edi, dword ptr [esp + 0x24]
        cmp edi, ebx
        lea eax, [edx + eax + 0xf0]
        je L_005951a0_3b2
        mov esi, dword ptr [edi + 0x14]
        cmp esi, ebx
        jne L_005951a0_0ba
        mov ecx, dword ptr [render_descriptor_flags_005deb60]
        push ecx
        push eax
        push offset audio_packet_buffer_tag_005c156c
        call allocate_00531ca0
        add esp, 0xc
        mov esi, eax
        mov dword ptr [esp + 0x14], 1
L_005951a0_0ba:
        cmp esi, ebx
        push ebp
        je L_005951a0_3aa
        lea ebp, [esi + 0xf0]
        mov dword ptr [edi], ebx
        mov dword ptr [edi + 0x28], ebx
        mov eax, dword ptr [esp + 0x30]
        mov edx, dword ptr [edi + 0x1c]
        mov dword ptr [esi + 0xc], eax
        or eax, 0xffffffff
        mov dword ptr [edi + 0x14], esi
        mov dword ptr [esi + 0x30], eax
        mov dword ptr [esi + 0x2c], eax
        mov eax, dword ptr [timer_rate_005deb48]
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [edi + 0x1c], 0x5601b0
        mov dword ptr [esi], edi
        lea ecx, [eax + eax*2]
        mov dword ptr [esi + 0x28], ebx
        mov dword ptr [esi + 0x34], ebx
        mov dword ptr [esi + 0x38], ebx
        mov dword ptr [esi + 0x3c], ecx
        mov dword ptr [esi + 0x40], ebx
        mov dword ptr [esi + 0x48], ebx
        mov dword ptr [esi + 0x44], ebx
        mov dword ptr [esi + 0x4c], ebx
        mov dword ptr [esi + 0x50], ebx
        mov dword ptr [esi + 0x20], ebx
        mov byte ptr [esi + 0x58], bl
        call audio_probe_clock_0053c2e0
        mov dl, byte ptr [esp + 0x18]
        mov dword ptr [esi + 0x54], eax
        mov eax, dword ptr [esp + 0x2c]
        mov byte ptr [esi + 0x10], dl
        mov dword ptr [esi + 4], eax
        mov eax, dword ptr [audio_voice_serial_005e2e50]
        mov byte ptr [esi + 0x11], al
        inc eax
        mov dword ptr [audio_voice_serial_005e2e50], eax
        mov byte ptr [esi + 0x12], bl
        call heap_lock_create_005321f0
        mov dword ptr [esi + 8], eax
        lea eax, [esi + 0x60]
        push ebx
        push ebx
        push eax
        mov word ptr [esi + 0x5a], 1
        mov word ptr [esi + 0x5c], bx
        mov word ptr [esi + 0x5e], bx
        call io_init_00580630
        push ebx
        lea ecx, [esi + 0x7c]
        push ebx
        push ecx
        call io_init_00580630
        lea eax, [esi + 0x9c]
        push esi
        push offset audio_voice_key_00595580
        push eax
        mov word ptr [esi + 0x98], 1
        call io_init_00580630
        push esi
        lea edx, [esi + 0xb8]
        push offset audio_voice_key_00595580
        push edx
        call io_init_00580630
        push ebx
        lea eax, [esi + 0xd4]
        push ebx
        push eax
        call io_init_00580630
        mov eax, dword ptr [esp + 0x58]
        add esp, 0x3c
        cmp eax, ebx
        je L_005951a0_1ed
        mov ecx, dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x28], eax
        and ecx, 0xfffffffc
        mov dword ptr [esp + 0x30], ecx
        jmp L_005951a0_1c8
L_005951a0_1c4:
        mov ecx, dword ptr [esp + 0x30]
L_005951a0_1c8:
        mov eax, ebp
        add ebp, ecx
        push eax
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        lea eax, [esi + 0x60]
        push eax
        call io_prepend_005806e0
        mov eax, dword ptr [esp + 0x30]
        add esp, 8
        dec eax
        mov dword ptr [esp + 0x28], eax
        jne L_005951a0_1c4
        mov eax, dword ptr [esp + 0x1c]
L_005951a0_1ed:
        test eax, eax
        je L_005951a0_264
        mov ecx, dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x28], eax
        and ecx, 0xfffffffc
        mov dword ptr [esp + 0x30], ecx
        jmp L_005951a0_206
L_005951a0_202:
        mov ecx, dword ptr [esp + 0x30]
L_005951a0_206:
        mov eax, ebp
        add ebp, ecx
        mov cx, word ptr [esi + 0x98]
        mov dword ptr [esp + 0x1c], eax
        push ecx
        mov dword ptr [eax], ebx
        call tiny_bswap_00595560
        mov ecx, dword ptr [esp + 0x20]
        add esp, 4
        mov word ptr [ecx + 0x10], ax
        mov ax, word ptr [esi + 0x98]
        cmp ax, 0xfffb
        jne L_005951a0_239
        xor eax, eax
        jmp L_005951a0_23f
L_005951a0_239:
        inc eax
        and eax, 0xffff
L_005951a0_23f:
        mov word ptr [esi + 0x98], ax
        lea eax, [esi + 0x9c]
        push ecx
        push eax
        mov dword ptr [ecx + 4], ebx
        call io_sorted_00580850
        mov eax, dword ptr [esp + 0x30]
        add esp, 8
        dec eax
        mov dword ptr [esp + 0x28], eax
        jne L_005951a0_202
L_005951a0_264:
        mov eax, dword ptr [esp + 0x34]
        mov edx, dword ptr [esp + 0x10]
        and al, 0xfc
        mov dword ptr [esi + 0x14], ebp
        add ebp, eax
        mov eax, dword ptr [startup_network_timeout_005df6a8]
        cmp eax, ebx
        mov dword ptr [esi + 0x18], ebp
        mov dword ptr [esi + 0x1c], edx
        jne L_005951a0_2a4
        push offset diagnostic_packet_timeout_005c1544
        mov dword ptr [shared_runtime_word_005deb74], offset source_file_llpacket_005c1714
        mov dword ptr [shared_runtime_word_005deb78], 0x39e
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
L_005951a0_2a4:
        mov eax, dword ptr [esp + 0x2c]
        push offset audio_voice_callback_005955a0
        push edi
        call dword ptr [eax]
        add esp, 8
        test eax, eax
        je L_005951a0_34e
        mov dword ptr [edi + 0x28], 0x3b9aca00
        push edi
        push offset network_callbacks_list_006b7d20
        call io_prepend_005806e0
        add esp, 8
L_005951a0_2d0:
        push ebx
        call file_current_thread_0055f780
        add esp, 4
        test eax, eax
        push 1
        je L_005951a0_2fa
        call file_pump_wait_00536770
        add esp, 4
        cmp eax, ebx
        jl L_005951a0_304
L_005951a0_2eb:
        push edi
        call dword ptr [edi + 0x18]
        add esp, 4
        test eax, eax
        jne L_005951a0_304
        xor ebp, ebp
        jmp L_005951a0_310
L_005951a0_2fa:
        call file_sleep_ms_0055f750
        add esp, 4
        jmp L_005951a0_2eb
L_005951a0_304:
        mov dword ptr [esp + 0x14], 1
        mov ebp, dword ptr [esp + 0x14]
L_005951a0_310:
        mov eax, dword ptr [edi + 0x28]
        cmp eax, ebx
        je L_005951a0_33b
        mov dword ptr [edi + 0x28], 0x3b9aca00
        mov eax, dword ptr [edi + 0x28]
        cmp eax, ebx
        je L_005951a0_33b
        mov al, byte ptr [esi + 0x12]
        cmp al, bl
        jne L_005951a0_330
        cmp ebp, ebx
        je L_005951a0_2d0
L_005951a0_330:
        mov eax, dword ptr [edi + 0x28]
        cmp eax, ebx
        je L_005951a0_33b
        cmp ebp, ebx
        je L_005951a0_352
L_005951a0_33b:
        mov ecx, dword ptr [edi + 0x28]
        mov dword ptr [edi + 0x28], ebx
        mov edx, dword ptr [esp + 0x2c]
        push edi
        call dword ptr [edx + 4]
        add esp, 4
        jmp L_005951a0_352
L_005951a0_34e:
        mov ebp, dword ptr [esp + 0x14]
L_005951a0_352:
        mov eax, dword ptr [edi + 0x28]
        cmp eax, ebx
        je L_005951a0_37b
        cmp ebp, ebx
        jne L_005951a0_37b
        mov eax, dword ptr [startup_network_timeout_005df6a8]
        mov dword ptr [edi + 0x28], eax
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [edi + 0x1c], ecx
        xor eax, eax
        pop ebp
        cmp esi, ebx
        pop edi
        pop esi
        setne al
        pop ebx
        add esp, 0x14
        ret
L_005951a0_37b:
        push edi
        push offset network_callbacks_list_006b7d20
        call io_locked_remove_005808f0
        push edi
        push offset network_callbacks_list_006b7d00
        call io_locked_remove_005808f0
        mov eax, dword ptr [esp + 0x28]
        add esp, 0x10
        cmp eax, ebx
        je L_005951a0_3a8
        push esi
        call free_00531f90
        add esp, 4
        mov dword ptr [edi + 0x14], ebx
L_005951a0_3a8:
        xor esi, esi
L_005951a0_3aa:
        xor eax, eax
        cmp esi, ebx
        setne al
        pop ebp
L_005951a0_3b2:
        pop edi
        pop esi
        pop ebx
        add esp, 0x14
        ret
    }
}
}
