// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0056c7e0_1985.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0056c7e0(unsigned int handle) {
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
        je L_0056c7e0_042
        push offset stream_err_isendofstream_handle_005bde98
        mov dword ptr [shared_runtime_word_005deb74], offset stream_source_file_005bd978
        mov dword ptr [shared_runtime_word_005deb78], 0x8fa
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
L_0056c7e0_03e:
        xor eax, eax
        pop ecx
        ret
L_0056c7e0_042:
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [eax + 0x28]
        test ecx, ecx
        jne L_0056c7e0_03e
        mov ecx, dword ptr [esp]
        mov eax, dword ptr [ecx + 8]
        test eax, eax
        jne L_0056c7e0_03e
        mov eax, 1
        pop ecx
        ret
    }
}
}
