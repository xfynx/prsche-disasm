// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004dc850_1733.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl game_setup_movie_004dc850(void*, std::uint32_t*, std::uint32_t, std::uint32_t, std::uint32_t) {
    __asm {
        sub esp, 0x8c
        mov eax, dword ptr [render_alloc_flags_005deb60]
        push ebx
        push esi
        push edi
        push eax
        push 0x100000
        push offset movie_stream_buffer_name_005d997c
        mov dword ptr [esp + 0x28], 0
        call allocate_00531ca0
        push 0x100000
        push eax
        push 2
        push 2
        push 2
        mov dword ptr [esp + 0x50], eax
        call audio_stream_codec_create_0056aff0
        mov esi, eax
        push 2
        push esi
        mov dword ptr [esp + 0x40], esi
        call sink_0056b5b0
        push 2
        push 0x4353
        push 0xffff
        push 1
        push esi
        mov dword ptr [esp + 0x68], eax
        call sink_0056b230
        mov ecx, dword ptr [esp + 0xd8]
        push 0
        push 0
        push ecx
        push esi
        call audio_stream_codec_queue_file_0056b690
        add esp, 0x4c
        mov dword ptr [esp + 0x24], eax
L_004dc850_07a:
        push esi
        call audio_stream_get_0056c540
        add esp, 4
        test eax, eax
        je L_004dc850_0ab
        mov ecx, dword ptr [eax]
        cmp ecx, 0x6d44414d
        je L_004dc850_0be
        cmp ecx, 0x6544414d
        je L_004dc850_0be
        cmp ecx, 0x6b44414d
        je L_004dc850_0be
        push eax
        push esi
        call audio_stream_codec_release_chunk_0056c620
        add esp, 8
L_004dc850_0ab:
        push esi
        call sink_0056c7e0
        add esp, 4
        test eax, eax
        jne L_004dc850_152
        jmp L_004dc850_07a
L_004dc850_0be:
        mov ecx, dword ptr [movie_render_state_0065e268 + 0x24]
        mov ebx, eax
        inc ecx
        mov dword ptr [esp + 0x10], ebx
        test eax, eax
        mov dword ptr [movie_render_state_0065e268 + 0x24], ecx
        jne L_004dc850_0f7
L_004dc850_0d5:
        push offset movie_no_mad_message_005d995c
        mov dword ptr [shared_runtime_word_005deb74], offset movie_diagnostic_file_005d98f0
        mov dword ptr [shared_runtime_word_005deb78], 0x23c
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
L_004dc850_0f7:
        mov edx, dword ptr [ebx + 0xc]
        push ebp
        mov ebp, dword ptr [esp + 0xac]
        mov dword ptr [movie_render_state_0065e268], edx
        movsx esi, word ptr [ebx + 0x10]
        mov dword ptr [movie_render_state_0065e268 + 0x18], esi
        xor eax, eax
        movsx edi, word ptr [ebx + 0x12]
        mov dword ptr [movie_render_state_0065e268 + 0x17c], eax
        mov dword ptr [movie_decode_queue_0065b9c8 + 0x94], eax
        cmp ebp, eax
        mov eax, dword ptr [render_display_texture_width_005deac8]
        mov dword ptr [movie_render_state_0065e268 + 0x180], edi
        mov dword ptr [movie_render_state_0065e268 + 0x24], 1
        jne L_004dc850_15d
        sub eax, esi
        cdq
        sub eax, edx
        mov ecx, eax
        mov eax, dword ptr [render_display_texture_height_005deacc]
        sub eax, edi
        cdq
        sub eax, edx
        sar ecx, 1
        sar eax, 1
        jmp L_004dc850_172
L_004dc850_152:
        xor ebx, ebx
        mov dword ptr [esp + 0x10], ebx
        jmp L_004dc850_0d5
L_004dc850_15d:
        cdq
        sub eax, edx
        mov ecx, eax
        mov eax, dword ptr [render_display_texture_height_005deacc]
        cdq
        sub eax, edx
        sar ecx, 1
        sar eax, 1
        sub ecx, esi
        sub eax, edi
L_004dc850_172:
        mov edx, dword ptr [esp + 0xb0]
        push edx
        mov edx, dword ptr [esp + 0xac]
        push ebp
        push edx
        push 6
        push edi
        push esi
        push eax
        push ecx
        call movie_header_draw_004dc180
        mov ecx, dword ptr [movie_queue_capacity_006903f0]
        xor eax, eax
        mov dword ptr [esp + 0x30], eax
        mov dword ptr [esp + 0x38], eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x9c]
        add esp, 0x20
        cmp eax, ecx
        jne L_004dc850_1ae
        xor ebp, ebp
        jmp L_004dc850_1b5
L_004dc850_1ae:
        mov ebp, dword ptr [eax*8 + movie_decode_queue_0065b9c8 + 0xc]
L_004dc850_1b5:
        test ebx, ebx
        je L_004dc850_33f
L_004dc850_1bd:
        test ebp, ebp
        je L_004dc850_33f
        cmp dword ptr [ebx], 0x6b44414d
        jne L_004dc850_1da
        movsx eax, byte ptr [ebx + 0x15]
        push eax
        lea ecx, [ebx + 0x18]
        push 0
        push ecx
        jmp L_004dc850_1e5
L_004dc850_1da:
        movsx edx, byte ptr [ebx + 0x15]
        push edx
        lea eax, [ebx + 0x18]
        push 1
        push eax
L_004dc850_1e5:
        call sink_0056ca50
        mov eax, dword ptr [movie_render_state_0065e268 + 0x180]
        add esp, 0xc
        xor edi, edi
        test eax, eax
        jle L_004dc850_23f
        mov ecx, dword ptr [movie_render_state_0065e268 + 0x18]
L_004dc850_1fe:
        xor esi, esi
        test ecx, ecx
        jle L_004dc850_233
L_004dc850_204:
        mov eax, ecx
        push ecx
        imul eax, edi
        add eax, esi
        cdq
        sub eax, edx
        mov edx, dword ptr [esp + 0x24]
        sar eax, 1
        lea ecx, [ebp + eax*4]
        lea eax, [edx + eax*4]
        push ecx
        push eax
        call sink_0056cce0
        mov ecx, dword ptr [movie_render_state_0065e268 + 0x18]
        add esi, 0x10
        add esp, 0xc
        cmp esi, ecx
        jl L_004dc850_204
L_004dc850_233:
        mov eax, dword ptr [movie_render_state_0065e268 + 0x180]
        add edi, 0x10
        cmp edi, eax
        jl L_004dc850_1fe
L_004dc850_23f:
        cmp dword ptr [ebx], 0x6544414d
        je L_004dc850_24b
        mov dword ptr [esp + 0x20], ebp
L_004dc850_24b:
        push ebx
        mov ebx, dword ptr [esp + 0x20]
        push ebx
        call audio_stream_codec_release_chunk_0056c620
        mov edx, dword ptr [movie_decode_queue_0065b9c8 + 0x9c]
        add esp, 8
        test edx, edx
        mov esi, dword ptr [edx*8 + movie_decode_queue_0065b9c8 + 0xc]
        mov ecx, edx
        jle L_004dc850_290
        mov edi, dword ptr [esp + 0x10]
        lea eax, [edx*8 + movie_decode_queue_0065b9c8]
L_004dc850_277:
        mov ebp, dword ptr [eax]
        cmp edi, ebp
        jg L_004dc850_294
        mov dword ptr [eax + 8], ebp
        mov ebp, dword ptr [eax + 4]
        mov dword ptr [eax + 0xc], ebp
        dec ecx
        sub eax, 8
        test ecx, ecx
        jg L_004dc850_277
        jmp L_004dc850_294
L_004dc850_290:
        mov edi, dword ptr [esp + 0x10]
L_004dc850_294:
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [ecx*8 + movie_decode_queue_0065b9c8 + 0x8], edi
        mov dword ptr [ecx*8 + movie_decode_queue_0065b9c8 + 0xc], esi
        mov ecx, dword ptr [movie_render_state_0065e268]
        add eax, ecx
        inc edx
        mov ecx, eax
        and eax, 0xffff
        sar ecx, 0x10
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [movie_queue_capacity_006903f0]
        add edi, ecx
        cmp edx, eax
        mov dword ptr [movie_decode_queue_0065b9c8 + 0x9c], edx
        mov dword ptr [esp + 0x10], edi
        jne L_004dc850_2d6
        xor ebp, ebp
        jmp L_004dc850_2dd
L_004dc850_2d6:
        mov ebp, dword ptr [edx*8 + movie_decode_queue_0065b9c8 + 0xc]
L_004dc850_2dd:
        push ebx
        call audio_stream_get_0056c540
        add esp, 4
        test eax, eax
        je L_004dc850_30e
        mov ecx, dword ptr [eax]
        cmp ecx, 0x6d44414d
        je L_004dc850_31d
        cmp ecx, 0x6544414d
        je L_004dc850_31d
        cmp ecx, 0x6b44414d
        je L_004dc850_31d
        push eax
        push ebx
        call audio_stream_codec_release_chunk_0056c620
        add esp, 8
L_004dc850_30e:
        push ebx
        call sink_0056c7e0
        add esp, 4
        test eax, eax
        jne L_004dc850_339
        jmp L_004dc850_2dd
L_004dc850_31d:
        mov edx, dword ptr [movie_render_state_0065e268 + 0x24]
        mov ebx, eax
        inc edx
        mov dword ptr [esp + 0x14], ebx
        test eax, eax
        mov dword ptr [movie_render_state_0065e268 + 0x24], edx
        je L_004dc850_33f
        jmp L_004dc850_1bd
L_004dc850_339:
        xor ebx, ebx
        mov dword ptr [esp + 0x14], ebx
L_004dc850_33f:
        lea edx, [esp + 0x80]
        push edx
        call application_audio_stream_descriptor_00561960
        push 0x1e
        push 1
        call audio_stream_service_bytes_005678a0
        mov esi, eax
        mov eax, dword ptr [render_alloc_flags_005deb60]
        push eax
        push esi
        push offset movie_audio_overhead_name_005d994c
        call allocate_00531ca0
        push esi
        mov esi, dword ptr [esp + 0x4c]
        push eax
        push 0x1e
        lea ecx, [esp + 0xa4]
        push 1
        push ecx
        push esi
        mov dword ptr [esp + 0x68], eax
        call sink_0056ca20
        mov edi, eax
        push esi
        mov dword ptr [esp + 0x70], edi
        call audio_stream_codec_avail_0056c740
        add esp, 0x34
        test eax, eax
        jne L_004dc850_3a2
        or eax, 0xffffffff
        xor esi, esi
        mov dword ptr [esp + 0x2c], eax
        jmp L_004dc850_3b7
L_004dc850_3a2:
        mov edx, dword ptr [esp + 0x28]
        xor esi, esi
        push edx
        push esi
        push edi
        call sink_0056ca00
        add esp, 0xc
        mov dword ptr [esp + 0x2c], eax
L_004dc850_3b7:
        xor ecx, ecx
        cmp eax, esi
        setge cl
        mov dword ptr [movie_decode_queue_0065b9c8 + 0x8c], eax
        mov dword ptr [movie_decode_queue_0065b9c8 + 0x4], ecx
        call get_tick_count_0053bfd0
        cmp ebx, esi
        mov dword ptr [movie_decode_queue_0065b9c8], eax
        mov dword ptr [movie_render_state_0065e268 + 0x170], esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], esi
        mov dword ptr [movie_render_state_0065e268 + 0x16c], esi
        je L_004dc850_9eb
        jmp L_004dc850_3f3
L_004dc850_3ef:
        mov ebx, dword ptr [esp + 0x14]
L_004dc850_3f3:
        mov eax, dword ptr [movie_render_state_0065e268 + 0x16c]
        test eax, eax
        jne L_004dc850_9eb
        call startup_sequence_call_004b0fa0
        call sink_00569420
        cmp eax, 2
        jne L_004dc850_41c
        mov edx, dword ptr [esp + 0xa4]
        mov dword ptr [edx], 1
L_004dc850_41c:
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [movie_decode_queue_0065b9c8]
        mov edi, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x4]
        mov ebp, edi
        sub ebp, ecx
        test eax, eax
        je L_004dc850_4bd
        mov ecx, dword ptr [movie_decode_queue_0065b9c8 + 0x8c]
        lea eax, [esp + 0x50]
        push eax
        push ecx
        call audio_service_stream_info_00566910
        add esp, 8
        call sink_0056afa0
        mov ecx, dword ptr [esp + 0x54]
        sub ecx, eax
        mov eax, dword ptr [movie_render_state_0065e268 + 0x170]
        cmp ecx, eax
        jle L_004dc850_4bd
        mov esi, dword ptr [movie_render_state_0065e268 + 0x184]
        mov dword ptr [movie_render_state_0065e268 + 0x170], ecx
        mov eax, esi
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        sub ecx, eax
        sub ecx, ebp
        add esi, ecx
        test esi, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], esi
        mov eax, esi
        jg L_004dc850_48d
        neg eax
L_004dc850_48d:
        cmp eax, 0x108
        jle L_004dc850_4bd
        mov eax, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], 0
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        mov edx, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8]
        neg edx
        add eax, edx
        sub edi, eax
        mov dword ptr [movie_decode_queue_0065b9c8], eax
        mov ebp, edi
L_004dc850_4bd:
        cmp dword ptr [ebx], 0x6544414d
        jne L_004dc850_589
        mov eax, dword ptr [esp + 0xa4]
        cmp dword ptr [eax], 0
        jne L_004dc850_4e7
        mov ecx, dword ptr [esp + 0x10]
        sub ecx, ebp
        cmp ecx, 0x85
        jge L_004dc850_589
L_004dc850_4e7:
        mov eax, dword ptr [esp + 0x18]
        mov edx, dword ptr [movie_render_state_0065e268]
        mov esi, dword ptr [movie_decode_queue_0065b9c8 + 0x94]
        mov edi, dword ptr [esp + 0x10]
        add eax, edx
        inc esi
        mov edx, eax
        mov dword ptr [movie_decode_queue_0065b9c8 + 0x94], esi
        mov esi, dword ptr [esp + 0x1c]
        and eax, 0xffff
        sar edx, 0x10
        add edi, edx
        push ebx
        push esi
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x20], eax
        call audio_stream_codec_release_chunk_0056c620
        add esp, 8
L_004dc850_526:
        push esi
        call audio_stream_get_0056c540
        add esp, 4
        test eax, eax
        je L_004dc850_557
        mov ecx, dword ptr [eax]
        cmp ecx, 0x6d44414d
        je L_004dc850_56e
        cmp ecx, 0x6544414d
        je L_004dc850_56e
        cmp ecx, 0x6b44414d
        je L_004dc850_56e
        push eax
        push esi
        call audio_stream_codec_release_chunk_0056c620
        add esp, 8
L_004dc850_557:
        push esi
        call sink_0056c7e0
        add esp, 4
        test eax, eax
        jne L_004dc850_9eb
        mov esi, dword ptr [esp + 0x1c]
        jmp L_004dc850_526
L_004dc850_56e:
        mov edx, dword ptr [movie_render_state_0065e268 + 0x24]
        mov ebx, eax
        inc edx
        mov dword ptr [esp + 0x14], ebx
        test eax, eax
        mov dword ptr [movie_render_state_0065e268 + 0x24], edx
        je L_004dc850_9eb
L_004dc850_589:
        mov eax, dword ptr [esp + 0x10]
        sub eax, ebp
        cmp eax, 0x43
        jge L_004dc850_657
L_004dc850_598:
        cmp dword ptr [ebx], 0x6544414d
        je L_004dc850_5a8
        inc dword ptr [movie_render_state_0065e268 + 0x17c]
        jmp L_004dc850_5ae
L_004dc850_5a8:
        inc dword ptr [movie_decode_queue_0065b9c8 + 0x94]
L_004dc850_5ae:
        mov eax, dword ptr [esp + 0x18]
        mov ecx, dword ptr [movie_render_state_0065e268]
        mov edi, dword ptr [esp + 0x10]
        mov esi, dword ptr [esp + 0x1c]
        add eax, ecx
        push ebx
        mov ecx, eax
        and eax, 0xffff
        sar ecx, 0x10
        add edi, ecx
        push esi
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x20], eax
        call audio_stream_codec_release_chunk_0056c620
        add esp, 8
L_004dc850_5e0:
        push esi
        call audio_stream_get_0056c540
        add esp, 4
        test eax, eax
        je L_004dc850_611
        mov ecx, dword ptr [eax]
        cmp ecx, 0x6d44414d
        je L_004dc850_628
        cmp ecx, 0x6544414d
        je L_004dc850_628
        cmp ecx, 0x6b44414d
        je L_004dc850_628
        push eax
        push esi
        call audio_stream_codec_release_chunk_0056c620
        add esp, 8
L_004dc850_611:
        push esi
        call sink_0056c7e0
        add esp, 4
        test eax, eax
        jne L_004dc850_9eb
        mov esi, dword ptr [esp + 0x1c]
        jmp L_004dc850_5e0
L_004dc850_628:
        mov edx, dword ptr [movie_render_state_0065e268 + 0x24]
        mov ebx, eax
        inc edx
        mov dword ptr [esp + 0x14], ebx
        test eax, eax
        mov dword ptr [movie_render_state_0065e268 + 0x24], edx
        je L_004dc850_9eb
        cmp dword ptr [eax], 0x6b44414d
        jne L_004dc850_598
        test eax, eax
        je L_004dc850_9eb
L_004dc850_657:
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x9c]
        mov ecx, dword ptr [movie_queue_capacity_006903f0]
        cmp eax, ecx
        je L_004dc850_679
        mov eax, dword ptr [eax*8 + movie_decode_queue_0065b9c8 + 0xc]
        test eax, eax
        mov dword ptr [esp + 0x24], eax
        jne L_004dc850_748
L_004dc850_679:
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [movie_decode_queue_0065b9c8]
        mov ebp, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x4]
        mov edi, ebp
        sub edi, ecx
        test eax, eax
        je L_004dc850_719
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x8c]
        lea edx, [esp + 0x70]
        push edx
        push eax
        call audio_service_stream_info_00566910
        add esp, 8
        call sink_0056afa0
        mov ecx, dword ptr [esp + 0x74]
        sub ecx, eax
        mov eax, dword ptr [movie_render_state_0065e268 + 0x170]
        cmp ecx, eax
        jle L_004dc850_719
        mov esi, dword ptr [movie_render_state_0065e268 + 0x184]
        mov dword ptr [movie_render_state_0065e268 + 0x170], ecx
        mov eax, esi
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        sub ecx, eax
        sub ecx, edi
        add esi, ecx
        test esi, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], esi
        mov eax, esi
        jg L_004dc850_6e9
        neg eax
L_004dc850_6e9:
        cmp eax, 0x108
        jle L_004dc850_719
        mov eax, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], 0
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        mov ecx, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8]
        neg ecx
        add eax, ecx
        sub ebp, eax
        mov dword ptr [movie_decode_queue_0065b9c8], eax
        mov edi, ebp
L_004dc850_719:
        push edi
        call sink_004dc610
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x9c]
        mov ecx, dword ptr [movie_queue_capacity_006903f0]
        add esp, 4
        cmp eax, ecx
        je L_004dc850_679
        mov eax, dword ptr [eax*8 + movie_decode_queue_0065b9c8 + 0xc]
        test eax, eax
        mov dword ptr [esp + 0x24], eax
        je L_004dc850_679
L_004dc850_748:
        cmp dword ptr [ebx], 0x6b44414d
        jne L_004dc850_759
        movsx edx, byte ptr [ebx + 0x15]
        push edx
        push 0
        jmp L_004dc850_760
L_004dc850_759:
        movsx eax, byte ptr [ebx + 0x15]
        push eax
        push 1
L_004dc850_760:
        add ebx, 0x18
        push ebx
        call sink_0056ca50
        mov eax, dword ptr [movie_render_state_0065e268 + 0x180]
        xor ebx, ebx
        add esp, 0xc
        cmp eax, ebx
        mov dword ptr [esp + 0x28], ebx
        jle L_004dc850_898
        mov ecx, dword ptr [movie_render_state_0065e268 + 0x18]
        mov edi, dword ptr [esp + 0x20]
        mov ebp, dword ptr [esp + 0x24]
L_004dc850_78d:
        xor esi, esi
        test ecx, ecx
        jle L_004dc850_7be
L_004dc850_793:
        mov eax, ecx
        push ecx
        imul eax, ebx
        add eax, esi
        cdq
        sub eax, edx
        sar eax, 1
        lea ecx, [ebp + eax*4]
        lea edx, [edi + eax*4]
        push ecx
        push edx
        call sink_0056cce0
        mov ecx, dword ptr [movie_render_state_0065e268 + 0x18]
        add esi, 0x10
        add esp, 0xc
        cmp esi, ecx
        jl L_004dc850_793
L_004dc850_7be:
        mov eax, dword ptr [esp + 0x28]
        test eax, eax
        jne L_004dc850_886
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [movie_decode_queue_0065b9c8]
        mov ebp, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x4]
        mov edi, ebp
        sub edi, ecx
        test eax, eax
        je L_004dc850_86b
        mov ecx, dword ptr [movie_decode_queue_0065b9c8 + 0x8c]
        lea eax, [esp + 0x40]
        push eax
        push ecx
        call audio_service_stream_info_00566910
        add esp, 8
        call sink_0056afa0
        mov ecx, dword ptr [esp + 0x44]
        sub ecx, eax
        mov eax, dword ptr [movie_render_state_0065e268 + 0x170]
        cmp ecx, eax
        jle L_004dc850_86b
        mov esi, dword ptr [movie_render_state_0065e268 + 0x184]
        mov dword ptr [movie_render_state_0065e268 + 0x170], ecx
        mov eax, esi
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        sub ecx, eax
        sub ecx, edi
        add esi, ecx
        test esi, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], esi
        mov eax, esi
        jg L_004dc850_83b
        neg eax
L_004dc850_83b:
        cmp eax, 0x108
        jle L_004dc850_86b
        mov eax, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], 0
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        mov edx, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8]
        neg edx
        add eax, edx
        sub ebp, eax
        mov dword ptr [movie_decode_queue_0065b9c8], eax
        mov edi, ebp
L_004dc850_86b:
        push edi
        call sink_004dc610
        mov ecx, dword ptr [movie_render_state_0065e268 + 0x18]
        mov edi, dword ptr [esp + 0x24]
        mov ebp, dword ptr [esp + 0x28]
        add esp, 4
        mov dword ptr [esp + 0x28], eax
L_004dc850_886:
        mov eax, dword ptr [movie_render_state_0065e268 + 0x180]
        add ebx, 0x10
        cmp ebx, eax
        jl L_004dc850_78d
        jmp L_004dc850_89c
L_004dc850_898:
        mov ebp, dword ptr [esp + 0x24]
L_004dc850_89c:
        mov eax, dword ptr [esp + 0x14]
        cmp dword ptr [eax], 0x6544414d
        je L_004dc850_8ac
        mov dword ptr [esp + 0x20], ebp
L_004dc850_8ac:
        mov ebx, dword ptr [esp + 0x1c]
        push eax
        push ebx
        call audio_stream_codec_release_chunk_0056c620
        mov edx, dword ptr [movie_decode_queue_0065b9c8 + 0x9c]
        add esp, 8
        test edx, edx
        mov esi, dword ptr [edx*8 + movie_decode_queue_0065b9c8 + 0xc]
        mov ecx, edx
        jle L_004dc850_8f1
        mov edi, dword ptr [esp + 0x10]
        lea eax, [edx*8 + movie_decode_queue_0065b9c8]
L_004dc850_8d8:
        mov ebp, dword ptr [eax]
        cmp edi, ebp
        jg L_004dc850_8f5
        mov dword ptr [eax + 8], ebp
        mov ebp, dword ptr [eax + 4]
        mov dword ptr [eax + 0xc], ebp
        dec ecx
        sub eax, 8
        test ecx, ecx
        jg L_004dc850_8d8
        jmp L_004dc850_8f5
L_004dc850_8f1:
        mov edi, dword ptr [esp + 0x10]
L_004dc850_8f5:
        mov eax, dword ptr [esp + 0x2c]
        inc edx
        mov dword ptr [ecx*8 + movie_decode_queue_0065b9c8 + 0x8], edi
        mov dword ptr [ecx*8 + movie_decode_queue_0065b9c8 + 0xc], esi
        test eax, eax
        mov dword ptr [movie_decode_queue_0065b9c8 + 0x9c], edx
        jge L_004dc850_937
        mov esi, dword ptr [esp + 0x30]
        push esi
        call audio_stream_get_0056c540
        add esp, 4
        test eax, eax
        je L_004dc850_937
L_004dc850_923:
        push eax
        push esi
        call audio_stream_codec_release_chunk_0056c620
        push esi
        call audio_stream_get_0056c540
        add esp, 0xc
        test eax, eax
        jne L_004dc850_923
L_004dc850_937:
        mov eax, dword ptr [esp + 0x18]
        mov ebp, dword ptr [movie_render_state_0065e268]
        add eax, ebp
        mov ecx, eax
        sar ecx, 0x10
        add edi, ecx
        and eax, 0xffff
        mov dword ptr [esp + 0x10], edi
        mov dword ptr [esp + 0x18], eax
L_004dc850_957:
        push ebx
        call audio_stream_get_0056c540
        add esp, 4
        test eax, eax
        je L_004dc850_988
        mov ecx, dword ptr [eax]
        cmp ecx, 0x6d44414d
        je L_004dc850_997
        cmp ecx, 0x6544414d
        je L_004dc850_997
        cmp ecx, 0x6b44414d
        je L_004dc850_997
        push eax
        push ebx
        call audio_stream_codec_release_chunk_0056c620
        add esp, 8
L_004dc850_988:
        push ebx
        call sink_0056c7e0
        add esp, 4
        test eax, eax
        jne L_004dc850_9a8
        jmp L_004dc850_957
L_004dc850_997:
        mov ecx, dword ptr [movie_render_state_0065e268 + 0x24]
        mov esi, eax
        inc ecx
        mov dword ptr [movie_render_state_0065e268 + 0x24], ecx
        jmp L_004dc850_9aa
L_004dc850_9a8:
        xor esi, esi
L_004dc850_9aa:
        mov dword ptr [esp + 0x14], esi
        call startup_input_poll_key_0055ff60
        cmp eax, 0x1b
        mov edi, 1
        jne L_004dc850_9c3
        mov dword ptr [movie_render_state_0065e268 + 0x16c], edi
L_004dc850_9c3:
        push 6
        call callee_005372a0
        add esp, 4
        xor ecx, ecx
L_004dc850_9cf:
        mov dl, byte ptr [eax + ecx + 0x10]
        test dl, dl
        je L_004dc850_9dd
        mov dword ptr [movie_render_state_0065e268 + 0x16c], edi
L_004dc850_9dd:
        inc ecx
        cmp ecx, 4
        jl L_004dc850_9cf
        test esi, esi
        jne L_004dc850_3ef
L_004dc850_9eb:
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [movie_decode_queue_0065b9c8]
        mov ebp, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x4]
        mov edi, ebp
        sub edi, ecx
        test eax, eax
        je L_004dc850_a8b
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x8c]
        lea edx, [esp + 0x40]
        push edx
        push eax
        call audio_service_stream_info_00566910
        add esp, 8
        call sink_0056afa0
        mov ecx, dword ptr [esp + 0x44]
        sub ecx, eax
        mov eax, dword ptr [movie_render_state_0065e268 + 0x170]
        cmp ecx, eax
        jle L_004dc850_a8b
        mov esi, dword ptr [movie_render_state_0065e268 + 0x184]
        mov dword ptr [movie_render_state_0065e268 + 0x170], ecx
        mov eax, esi
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        sub ecx, eax
        sub ecx, edi
        add esi, ecx
        test esi, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], esi
        mov eax, esi
        jg L_004dc850_a5b
        neg eax
L_004dc850_a5b:
        cmp eax, 0x108
        jle L_004dc850_a8b
        mov eax, esi
        mov dword ptr [movie_render_state_0065e268 + 0x184], 0
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        mov ecx, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8]
        neg ecx
        add eax, ecx
        sub ebp, eax
        mov dword ptr [movie_decode_queue_0065b9c8], eax
        mov edi, ebp
L_004dc850_a8b:
        mov ebx, dword ptr [esp + 0x10]
        mov esi, edi
        cmp edi, ebx
        jge L_004dc850_b4f
L_004dc850_a99:
        push esi
        call sink_004dc610
        add esp, 4
        call startup_sequence_call_004b0fa0
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [movie_decode_queue_0065b9c8]
        mov ebp, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x4]
        mov esi, ebp
        sub esi, ecx
        test eax, eax
        je L_004dc850_b47
        mov eax, dword ptr [movie_decode_queue_0065b9c8 + 0x8c]
        lea edx, [esp + 0x40]
        push edx
        push eax
        call audio_service_stream_info_00566910
        add esp, 8
        call sink_0056afa0
        mov ecx, dword ptr [esp + 0x44]
        sub ecx, eax
        mov eax, dword ptr [movie_render_state_0065e268 + 0x170]
        cmp ecx, eax
        jle L_004dc850_b47
        mov edi, dword ptr [movie_render_state_0065e268 + 0x184]
        mov dword ptr [movie_render_state_0065e268 + 0x170], ecx
        mov eax, edi
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        sub ecx, eax
        sub ecx, esi
        add edi, ecx
        test edi, edi
        mov dword ptr [movie_render_state_0065e268 + 0x184], edi
        mov eax, edi
        jg L_004dc850_b17
        neg eax
L_004dc850_b17:
        cmp eax, 0x108
        jle L_004dc850_b47
        mov eax, edi
        mov dword ptr [movie_render_state_0065e268 + 0x184], 0
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        mov ecx, eax
        mov eax, dword ptr [movie_decode_queue_0065b9c8]
        neg ecx
        add eax, ecx
        sub ebp, eax
        mov dword ptr [movie_decode_queue_0065b9c8], eax
        mov esi, ebp
L_004dc850_b47:
        cmp esi, ebx
        jl L_004dc850_a99
L_004dc850_b4f:
        mov edi, dword ptr [esp + 0x2c]
        pop ebp
        test edi, edi
        jl L_004dc850_bb4
        mov ebx, 3
        mov esi, 1
L_004dc850_b62:
        lea edx, [esp + 0x5c]
        push edx
        push edi
        call audio_service_stream_info_00566910
        add esp, 8
        call startup_sequence_call_004b0fa0
        call startup_input_poll_key_0055ff60
        cmp eax, 0x1b
        jne L_004dc850_b85
        mov dword ptr [movie_render_state_0065e268 + 0x16c], esi
L_004dc850_b85:
        push 6
        call callee_005372a0
        add esp, 4
        xor ecx, ecx
L_004dc850_b91:
        mov dl, byte ptr [eax + ecx + 0x10]
        test dl, dl
        je L_004dc850_b9f
        mov dword ptr [movie_render_state_0065e268 + 0x16c], esi
L_004dc850_b9f:
        inc ecx
        cmp ecx, 4
        jl L_004dc850_b91
        cmp dword ptr [esp + 0x5c], ebx
        je L_004dc850_bb4
        mov eax, dword ptr [movie_render_state_0065e268 + 0x16c]
        test eax, eax
        je L_004dc850_b62
L_004dc850_bb4:
        call startup_sequence_call_004b0fa0
        mov eax, dword ptr [esp + 0x38]
        push eax
        call application_audio_stream_stop_00567690
        mov ecx, dword ptr [esp + 0x1c]
        push ecx
        call audio_stream_codec_destroy_0056b3b0
        mov edx, dword ptr [esp + 0x38]
        push edx
        call free_00531f90
        mov eax, dword ptr [esp + 0x40]
        push eax
        call free_00531f90
        mov eax, dword ptr [movie_queue_capacity_006903f0]
        add esp, 0x10
        xor esi, esi
        test eax, eax
        jle L_004dc850_c0c
        mov edi, offset movie_decode_queue_0065b9c8 + 0xc
L_004dc850_bf4:
        mov ecx, dword ptr [edi]
        push ecx
        call free_00531f90
        mov eax, dword ptr [movie_queue_capacity_006903f0]
        add esp, 4
        inc esi
        add edi, 8
        cmp esi, eax
        jl L_004dc850_bf4
L_004dc850_c0c:
        mov eax, dword ptr [movie_render_state_0065e268 + 0x20]
        pop edi
        pop esi
        pop ebx
        test eax, eax
        jne L_004dc850_c2b
        mov byte ptr [data_006573e4], 0
        call frame_pump_boundary_005693e0
        add esp, 0x8c
        ret
L_004dc850_c2b:
        mov edx, dword ptr [movie_render_state_0065e268 + 0x178]
        push edx
        call render_resource_release_texture_00533f80
        add esp, 4
        push 0
        call dword ptr [render_thrash_exports_006bd910 + 0x68]
        call dword ptr [render_thrash_exports_006bd910 + 0x78]
        add esp, 0x8c
        ret
    }
}
}
