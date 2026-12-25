// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0056b5b0_2061.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0056b5b0(unsigned int a, unsigned int b) {
    __asm {
        push ecx
        mov edx, dword ptr [esp + 8]
        lea eax, [esp]
        lea ecx, [esp + 8]
        push eax
        push ecx
        push edx
        call audio_stream_handle_validate_0056b380
        add esp, 0xc
        test eax, eax
        je L_0056b5b0_042
        push offset stream_err_invalid_stream_handle_005bdb7c
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x58e
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        xor eax, eax
        pop ecx
        ret
L_0056b5b0_042:
        mov eax, dword ptr [esp + 0xc]
        cmp eax, 1
        jl L_0056b5b0_060
        mov ecx, dword ptr [esp + 8]
        cmp eax, dword ptr [ecx + 0x1c]
        jg L_0056b5b0_060
        mov ecx, dword ptr [ecx + 0x18]
        shl eax, 4
        lea eax, [ecx + eax - 0x10]
        pop ecx
        ret
L_0056b5b0_060:
        push offset stream_err_invalid_tap_number_005bdb54
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x594
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        xor eax, eax
        pop ecx
        ret
    }
}
}
