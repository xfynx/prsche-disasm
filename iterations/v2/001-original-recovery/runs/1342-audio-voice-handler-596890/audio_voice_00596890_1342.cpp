// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596890_1342.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596890(void* object, std::uint32_t value, std::uint32_t unused) {
    __asm {
        sub esp, 0x10
        push ebx
        mov ebx, dword ptr [esp + 0x18]
        push esi
        push edi
        mov al, byte ptr [ebx]
        xor edi, edi
        mov esi, eax
        and esi, 0xff
        jle L_00596890_125
        lea ecx, [ebx + 0xc]
        push ebp
        lea ebp, [ebx + 4]
        mov dword ptr [esp + 0x10], ecx
        jmp L_00596890_02d
L_00596890_029:
        mov ecx, dword ptr [esp + 0x10]
L_00596890_02d:
        movsx eax, word ptr [ebp]
        mov edx, eax
        shl edx, 5
        sub edx, eax
        mov eax, dword ptr [audio_backend_voice_table_006b489c]
        lea edx, [eax + edx*8]
        mov al, byte ptr [ebx]
        cmp al, 1
        mov dword ptr [esp + 0x18], edx
        jne L_00596890_056
        mov ecx, dword ptr [esp + 0x28]
        lea eax, [esp + 0x14]
        push eax
        push ecx
        jmp L_00596890_08a
L_00596890_056:
        cmp al, 2
        jne L_00596890_069
        cmp byte ptr [audio_backend_channel_count_006b48dc], 2
        jne L_00596890_069
        mov dword ptr [ecx], 0
L_00596890_069:
        mov al, byte ptr [ebx]
        lea edx, [esp + 0x14]
        mov esi, eax
        push edx
        and esi, 0xff
        xor edx, edx
        lea eax, [edi + esi*4]
        mov dx, word ptr [eax*2 + audio_backend_channel_offset_006b4a14]
        mov eax, dword ptr [ecx]
        add edx, eax
        push edx
L_00596890_08a:
        call audio_backend_pan_copy_0058e290
        mov edx, dword ptr [audio_backend_channel_count_006b48dc]
        add esp, 8
        xor eax, eax
        and edx, 0xff
        jle L_00596890_0cb
        mov ecx, dword ptr [esp + 0x18]
        add ecx, 4
L_00596890_0a9:
        movsx ebx, byte ptr [esp + eax + 0x14]
        mov dword ptr [esp + 0x1c], ebx
        inc eax
        fild dword ptr [esp + 0x1c]
        add ecx, 4
        cmp eax, edx
        fmul dword ptr [audio_voice_level_scale_005c1788]
        fstp dword ptr [ecx - 4]
        jl L_00596890_0a9
        mov ebx, dword ptr [esp + 0x24]
L_00596890_0cb:
        movsx eax, word ptr [ebx + 4]
        mov edx, dword ptr [esp + 0x18]
        lea ecx, [eax*8]
        add edx, 4
        sub ecx, eax
        push edx
        mov edx, dword ptr [audio_backend_channel_table_006b4a00]
        shl ecx, 4
        push ecx
        movsx eax, byte ptr [ecx + edx + 0x3d]
        mov dword ptr [esp + 0x24], eax
        fild dword ptr [esp + 0x24]
        movsx ecx, word ptr [ebp]
        fmul dword ptr [audio_voice_level_scale_005c1788]
        fstp dword ptr [esp]
        push ecx
        call audio_mixer_target_slot_00598700
        mov edx, dword ptr [esp + 0x1c]
        add esp, 0xc
        inc edi
        add edx, 4
        add ebp, 2
        cmp edi, esi
        mov dword ptr [esp + 0x10], edx
        jl L_00596890_029
        pop ebp
L_00596890_125:
        pop edi
        pop esi
        pop ebx
        add esp, 0x10
        ret
    }
}
}
