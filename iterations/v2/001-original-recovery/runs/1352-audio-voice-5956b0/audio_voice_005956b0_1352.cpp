// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005956b0_1352.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_backend_stream_read_005956b0(void* packet) {
    __asm {
        push ecx
        push esi
        mov esi, dword ptr [esp + 0xc]
        mov dword ptr [esp + 4], 0
        push edi
        mov eax, dword ptr [esi + 4]
        mov cl, byte ptr [eax + 0x1f]
        test cl, cl
        je L_005956b0_058
        mov ecx, dword ptr [esi + 0x1c]
        mov edi, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi]
        push ecx
        push edi
        push edx
        call dword ptr [eax + 0x14]
        mov edx, dword ptr [esi + 0x50]
        lea ecx, [eax + 0x1c]
        add esp, 0xc
        add edx, ecx
        test eax, eax
        mov dword ptr [esi + 0x50], edx
        jle L_005956b0_07a
        push eax
        lea edx, [esp + 0xc]
        push edi
        push edx
        push esi
        call audio_backend_stream_parse_00595740
        mov ecx, dword ptr [esp + 0x18]
        add esp, 0x10
        xor eax, eax
        test ecx, ecx
        pop edi
        pop esi
        setne al
        pop ecx
        ret
L_005956b0_058:
        push offset link_decode_message
        mov dword ptr [shared_runtime_word_005deb74], offset link_decode_file
        mov dword ptr [shared_runtime_word_005deb78], 0x2a5
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
L_005956b0_07a:
        mov ecx, dword ptr [esp + 8]
        xor eax, eax
        test ecx, ecx
        pop edi
        pop esi
        setne al
        pop ecx
        ret
    }
}
}
