// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596080_1348.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_backend_stream_describe_00596080(void* record, void* object, std::uint32_t value) {
    __asm {
        push ebx
        push esi
        mov esi, dword ptr [esp + 0x10]
        push edi
        push esi
        call audio_backend_stream_field_00595f30
        mov ebx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x1c]
        mov di, ax
        mov al, byte ptr [esi + 0x58]
        push ecx
        and edi, 0xffff
        mov byte ptr [ebx + 0x13], 0
        mov byte ptr [ebx + 0x12], al
        call audio_backend_stream_convert_00595560
        mov word ptr [ebx + 0x10], ax
        push edi
        add ebx, 0xe
        call audio_backend_stream_convert_00595560
        mov edx, dword ptr [esi + 4]
        mov word ptr [ebx], ax
        mov eax, dword ptr [esi]
        push 6
        push ebx
        push eax
        call dword ptr [edx + 0x18]
        add esp, 0x18
        xor ecx, ecx
        cmp eax, 6
        sete cl
        pop edi
        pop esi
        mov eax, ecx
        pop ebx
        ret
    }
}
}
