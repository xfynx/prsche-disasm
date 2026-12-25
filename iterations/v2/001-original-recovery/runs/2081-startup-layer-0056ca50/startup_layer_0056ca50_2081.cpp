// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0056ca50_2081.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0056ca50(void* data, unsigned int mode, int count) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [stream_init_flag_006a5ff4]
        test eax, eax
        jne L_0056ca50_011
        call callee_0056cb00
L_0056ca50_011:
        mov eax, dword ptr [ebp + 8]
        xor ecx, ecx
        xor edx, edx
        push esi
        mov cx, word ptr [eax]
        mov dx, word ptr [eax + 2]
        shl ecx, 0x10
        or ecx, edx
        add eax, 4
        mov dword ptr [stream_header_word_006b4f60], ecx
        mov ecx, dword ptr [stream_frame_scale_005bed70]
        mov dword ptr [stream_data_pointer_006b5080], eax
        mov eax, dword ptr [ebp + 0xc]
        shl ecx, 0xf
        mov dword ptr [stream_chunk_word_006b5084], 0x20
        mov dword ptr [stream_mode_word_006a63f8], eax
        mov dword ptr [ebp + 8], ecx
        mov eax, dword ptr [ebp + 8]
        imul dword ptr [stream_chunk_scale_005e283c]
        shl edx, 0x10
        shr eax, 0x10
        adc eax, edx
        mov esi, dword ptr [ebp + 0x10]
        mov dword ptr [stream_scale_word_006b4f80], eax
        xor ecx, ecx
L_0056ca50_06c:
        mov eax, dword ptr [ecx + stream_frame_index_table_005bed74]
        mov edx, dword ptr [ecx + stream_chunk_coefficient_table_005e2840]
        imul eax, esi
        shl eax, 0xc
        mov dword ptr [ebp + 8], edx
        mov dword ptr [ebp + 0xc], eax
        mov eax, dword ptr [ebp + 0xc]
        imul dword ptr [ebp + 8]
        shl edx, 0x10
        shr eax, 0x10
        adc eax, edx
        mov dword ptr [ecx + stream_output_weights_006b4f84], eax
        add ecx, 4
        cmp ecx, 0xfc
        jl L_0056ca50_06c
        pop esi
        pop ebp
        ret
    }
}
}
