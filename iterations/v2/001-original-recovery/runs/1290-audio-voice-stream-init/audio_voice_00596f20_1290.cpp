// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596f20_1290.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_stream_init_00596f20(void* voice, const void* format) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x18]
        mov esi, dword ptr [audio_backend_voice_table_006b489c]
        add edx, 4
        mov ax, word ptr [edi + 2]
        push edx
        mov word ptr [edx - 2], ax
        mov edx, dword ptr [edi + 0xc]
        movsx eax, ax
        mov ecx, eax
        push eax
        shl ecx, 5
        sub ecx, eax
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [edi + 8]
        lea esi, [esi + ecx*8]
        xor ecx, ecx
        lea ebp, [esi + 0xc4]
        mov dword ptr [esi + 0x18], ecx
        mov dword ptr [esi + 0x1c], ecx
        mov dword ptr [esi + 0x20], ecx
        mov dword ptr [ebp], ecx
        mov dword ptr [esi + 0x24], ecx
        mov dword ptr [esi + 0x28], ecx
        mov ecx, dword ptr [edi + 0x10]
        mov dword ptr [esp + 0x20], ecx
        push ecx
        xor ecx, ecx
        push edx
        mov cl, byte ptr [edi + 4]
        mov edx, dword ptr [edi + 0x14]
        push eax
        push ecx
        push edx
        call audio_voice_stream_create_0059a3e0
        push eax
        push ebp
        mov dword ptr [esi + 0x18], eax
        mov word ptr [eax + 8], 5
        call audio_mixer_insert_node_00596cd0
        push 0xc
        call application_audio_backend_allocate_0058aae0
        mov ebx, eax
        push ebx
        mov dword ptr [esi + 0x1c], ebx
        call audio_mixer_initialize_output_0059a3d0
        push ebx
        push ebp
        mov word ptr [ebx + 8], 1
        call audio_mixer_insert_node_00596cd0
        mov edi, dword ptr [edi + 0x18]
        add esp, 0x34
        test edi, edi
        je L_00596f20_0db
        mov eax, dword ptr [esp + 0x18]
        test eax, eax
        je L_00596f20_0af
        or ebx, 0xffffffff
        jmp L_00596f20_0b3
L_00596f20_0af:
        mov ebx, dword ptr [esp + 0x14]
L_00596f20_0b3:
        push 0x1818
        call application_audio_backend_allocate_0058aae0
        push ebx
        push edi
        push eax
        mov dword ptr [esi + 0x20], eax
        call audio_voice_record_init_0059a080
        mov esi, dword ptr [esi + 0x20]
        push esi
        push ebp
        mov word ptr [esi + 8], 4
        call audio_mixer_insert_node_00596cd0
        add esp, 0x18
L_00596f20_0db:
        pop edi
        pop esi
        pop ebp
        mov eax, 1
        pop ebx
        ret
    }
}
}
