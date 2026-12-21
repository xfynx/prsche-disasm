// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596640_1315.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_voice_format_probe_00596640(void* voice, const void* format) {
    __asm {
        sub esp, 0x38
        push ebx
        push ebp
        mov ebx, dword ptr [esp + 0x48]
        push esi
        mov esi, dword ptr [esp + 0x48]
        push edi
        xor edi, edi
        cmp word ptr [audio_voice_global_006b17e0], di
        lea ebp, [esi + 0x2c]
        mov dword ptr [esi + 0x30], edi
        mov dword ptr [esi + 0x34], edi
        mov dword ptr [ebp], edi
        jne L_00596640_031
        mov eax, dword ptr [ebx]
        push eax
        call audio_voice_handler_00596300
        add esp, 4
L_00596640_031:
        mov ecx, dword ptr [ebx + 4]
        cmp ecx, edi
        je L_00596640_06a
        movsx edx, byte ptr [ebx + 0xa]
        mov eax, dword ptr [ebx]
        mov dword ptr [esi + 0x14], edx
        push ebp
        push ecx
        mov edx, dword ptr [eax]
        push eax
        mov dword ptr [esi + 0x10], edi
        call dword ptr [edx + 0x14]
        test eax, eax
        je L_00596640_10a
        push esi
        mov dword ptr [ebp], edi
        call audio_voice_handler_00596850
        add esp, 4
        xor eax, eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x38
        ret
L_00596640_06a:
        mov ecx, 9
        xor eax, eax
        lea edi, [esp + 0x24]
        mov edx, 1
        rep stosd
        lea eax, [esp + 0x10]
        mov dword ptr [esi + 0x10], edx
        mov dword ptr [esp + 0x34], eax
        mov eax, dword ptr [ebx]
        mov word ptr [esp + 0x10], dx
        mov word ptr [esp + 0x12], dx
        push 0
        lea edx, [esp + 0x28]
        mov dword ptr [esp + 0x28], 0x24
        mov dword ptr [esp + 0x2c], 0x80b4
        mov dword ptr [esp + 0x30], 0x8000
        mov dword ptr [esp + 0x18], 0x5622
        mov dword ptr [esp + 0x1c], 0xac44
        mov word ptr [esp + 0x20], 2
        mov word ptr [esp + 0x22], 0x10
        mov word ptr [esp + 0x24], 0
        mov ecx, dword ptr [eax]
        push ebp
        push edx
        push eax
        mov dword ptr [esi + 4], offset audio_voice_handler_00596520
        mov dword ptr [esi + 0x28], 0xffffffff
        call dword ptr [ecx + 0xc]
        test eax, eax
        je L_00596640_10a
        push esi
        mov dword ptr [ebp], 0
        call audio_voice_handler_00596850
        add esp, 4
        xor eax, eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x38
        ret
L_00596640_10a:
        mov eax, dword ptr [ebp]
        lea edi, [esi + 0x30]
        push edi
        push offset audio_ds_spatial_interface_guid_005bfd00
        mov ecx, dword ptr [eax]
        push eax
        call dword ptr [ecx]
        test eax, eax
        jne L_00596640_13c
        mov al, byte ptr [ebx + 0xb]
        test al, al
        je L_00596640_155
        mov ebp, dword ptr [ebp]
        lea edi, [esi + 0x34]
        push edi
        push offset audio_property_interface_guid_005bfd40
        mov edx, dword ptr [ebp]
        push ebp
        call dword ptr [edx]
        test eax, eax
        je L_00596640_155
L_00596640_13c:
        push esi
        mov dword ptr [edi], 0
        call audio_voice_handler_00596850
        add esp, 4
        xor eax, eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x38
        ret
L_00596640_155:
        xor eax, eax
        pop edi
        mov ax, word ptr [ebx + 8]
        mov dword ptr [esp + 0x48], eax
        mov eax, 1
        fild dword ptr [esp + 0x48]
        fmul dword ptr [audio_voice_pitch_scale_005c178c]
        fstp dword ptr [esi + 0xc]
        pop esi
        pop ebp
        pop ebx
        add esp, 0x38
        ret
    }
}
}
