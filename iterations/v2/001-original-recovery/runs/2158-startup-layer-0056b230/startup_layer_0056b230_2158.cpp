// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0056b230_2158.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0056b230(std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d, std::uint32_t e) {
    __asm {
        push ecx
        mov edx, dword ptr [esp + 8]
        push ebx
        push esi
        lea eax, [esp + 8]
        push edi
        lea ecx, [esp + 0x14]
        push eax
        push ecx
        push edx
        call audio_stream_handle_validate_0056b380
        add esp, 0xc
        test eax, eax
        je L_0056b230_046
        push offset stream_err_setfilter_invalid_handle_005bda74
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x437
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
L_0056b230_046:
        mov eax, dword ptr [esp + 0x18]
        cmp eax, 1
        jl L_0056b230_11d
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [edx + 0x14]
        cmp eax, ecx
        jg L_0056b230_11d
        mov esi, dword ptr [esp + 0x20]
        mov edi, dword ptr [esp + 0x1c]
        jne L_0056b230_099
        mov ecx, edi
        or ecx, esi
        je L_0056b230_099
        push offset stream_err_setfilter_last_filter_null_005bda44
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x443
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
L_0056b230_099:
        mov ecx, dword ptr [esp + 0x24]
        cmp ecx, 1
        jge L_0056b230_0ac
        cmp ecx, -1
        je L_0056b230_0ac
        cmp ecx, -2
        jne L_0056b230_0b1
L_0056b230_0ac:
        cmp ecx, dword ptr [edx + 0x1c]
        jle L_0056b230_0d8
L_0056b230_0b1:
        push offset stream_err_setfilter_invalid_tap_number_005bda1c
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x44a
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
L_0056b230_0d8:
        mov ebx, dword ptr [edx + 0x28]
        test ebx, ebx
        je L_0056b230_106
        push offset stream_err_setfilter_not_idle_005bd9e4
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x450
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
L_0056b230_106:
        mov edx, dword ptr [edx + 0x10]
        lea eax, [eax + eax*2]
        lea eax, [edx + eax*4 - 0xc]
        mov dword ptr [eax], edi
        mov dword ptr [eax + 4], esi
        pop edi
        pop esi
        mov dword ptr [eax + 8], ecx
        pop ebx
        pop ecx
        ret
L_0056b230_11d:
        push offset stream_err_setfilter_invalid_filter_005bd9b8
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x43d
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
    }
}
}
