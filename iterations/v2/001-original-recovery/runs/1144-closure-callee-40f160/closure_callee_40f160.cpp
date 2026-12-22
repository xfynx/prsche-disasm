// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_40f160.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0040f160(void* context) {
    __asm {
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0xc]
        push esi
        push edi
        mov eax, dword ptr [ebp + 0x558]
        mov ebx, dword ptr [eax + 8]
        mov eax, ebx
        and eax, 0x80
        mov dword ptr [esp + 0x14], eax
        jne L_0040f160_078
        mov eax, dword ptr [application_active_player_count_005e8b58]
        lea edx, [ebp + 0x50c]
        mov dword ptr [eax*4 + data_005e8b34], ebp
        mov dword ptr [eax*4 + data_005e8b88], ebp
        mov dword ptr [eax*4 + data_005e8bac], ebp
        inc eax
        mov dword ptr [application_active_player_count_005e8b58], eax
        mov ecx, dword ptr [ebp + 0x558]
        mov eax, dword ptr [ecx]
        or ecx, 0xffffffff
        lea edi, [eax*8]
        sub edi, eax
        xor eax, eax
        add edi, offset fe_car_names_005d61e8
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
L_0040f160_078:
        mov ecx, dword ptr [data_005e8bd0]
        lea edx, [ebp + 0x515]
        mov dword ptr [ebp + 0x520], ecx
        mov eax, dword ptr [data_005e8bd0]
        inc eax
        push offset string_005e8e50
        mov dword ptr [data_005e8bd0], eax
        push edx
        mov dword ptr [ebp + 0x52c], 0
        mov dword ptr [ebp + 0x524], 0xffffffff
        call formatter_entry_005a0fbf
        mov eax, dword ptr [esp + 0x1c]
        add esp, 8
        test eax, eax
        je L_0040f160_0df
        mov eax, dword ptr [data_005e8b5c]
        mov dword ptr [eax*4 + application_audio_source_storage_005e8bfc + 0x28], ebp
        inc eax
        mov dword ptr [data_005e8b5c], eax
        mov eax, dword ptr [ebp + 0x52c]
        or al, 0x80
        mov dword ptr [ebp + 0x52c], eax
L_0040f160_0df:
        mov ecx, 1
        mov esi, 0x100
        test cl, bl
        je L_0040f160_169
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        mov dword ptr [ebp + 0x524], eax
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        mov dword ptr [eax*4 + application_audio_source_storage_005e8bfc + 4], ebp
        inc eax
        mov dword ptr [application_audio_source_storage_005e8bfc], eax
        mov edi, dword ptr [ebp + 0x52c]
        or edi, 4
        mov dword ptr [ebp + 0x52c], edi
        mov eax, dword ptr [data_005e8ae8]
        mov dword ptr [eax*4 + data_005e8e2c], ebp
        inc eax
        mov dword ptr [data_005e8ae8], eax
        mov edi, dword ptr [ebp + 0x52c]
        or edi, ecx
        mov dword ptr [ebp + 0x52c], edi
        mov eax, dword ptr [data_005e8ab8]
        mov dword ptr [eax*4 + data_005e8b10], ebp
        inc eax
        mov dword ptr [data_005e8ab8], eax
        mov edi, dword ptr [ebp + 0x52c]
        or edi, esi
        test bl, 0x40
        mov dword ptr [ebp + 0x52c], edi
        mov eax, edi
        je L_0040f160_169
        or ah, 2
        mov dword ptr [ebp + 0x52c], eax
L_0040f160_169:
        mov edx, 2
        test dl, bl
        je L_0040f160_1ff
        mov eax, dword ptr [data_005e8e28]
        mov dword ptr [eax*4 + data_005e8aec], ebp
        inc eax
        mov dword ptr [data_005e8e28], eax
        mov eax, dword ptr [ebp + 0x52c]
        or eax, edx
        mov dword ptr [ebp + 0x52c], eax
        mov eax, dword ptr [data_005e8bf8]
        mov dword ptr [eax*4 + data_005e8bd4], ebp
        inc eax
        mov dword ptr [data_005e8bf8], eax
        mov eax, dword ptr [ebp + 0x52c]
        or al, 8
        mov dword ptr [ebp + 0x52c], eax
        mov eax, dword ptr [data_005e8ae8]
        mov dword ptr [eax*4 + data_005e8e2c], ebp
        inc eax
        mov dword ptr [data_005e8ae8], eax
        mov edi, dword ptr [ebp + 0x52c]
        or edi, ecx
        mov dword ptr [ebp + 0x52c], edi
        mov eax, dword ptr [data_00657414]
        test eax, eax
        je L_0040f160_1ff
        mov eax, dword ptr [data_005e8ab8]
        mov dword ptr [eax*4 + data_005e8b10], ebp
        inc eax
        mov dword ptr [data_005e8ab8], eax
        mov eax, dword ptr [ebp + 0x52c]
        or eax, esi
        mov dword ptr [ebp + 0x52c], eax
L_0040f160_1ff:
        test bl, 4
        je L_0040f160_244
        mov eax, dword ptr [data_005e8e28]
        mov dword ptr [eax*4 + data_005e8aec], ebp
        inc eax
        mov dword ptr [data_005e8e28], eax
        mov esi, dword ptr [ebp + 0x52c]
        or esi, edx
        mov dword ptr [ebp + 0x52c], esi
        mov eax, dword ptr [data_005e8e24]
        mov dword ptr [eax*4 + data_005e8b60], ebp
        inc eax
        mov dword ptr [data_005e8e24], eax
        mov eax, dword ptr [ebp + 0x52c]
        or al, 0x10
        mov dword ptr [ebp + 0x52c], eax
L_0040f160_244:
        test bl, 0x18
        je L_0040f160_299
        mov eax, dword ptr [data_005e8e28]
        mov dword ptr [eax*4 + data_005e8aec], ebp
        inc eax
        mov dword ptr [data_005e8e28], eax
        mov edi, dword ptr [ebp + 0x52c]
        or edi, edx
        mov dword ptr [ebp + 0x52c], edi
        mov eax, dword ptr [data_005e8abc]
        mov dword ptr [eax*4 + data_005e8ac4], ebp
        inc eax
        mov dword ptr [data_005e8abc], eax
        mov edx, dword ptr [ebp + 0x52c]
        or edx, 0x20
        test bl, 0x10
        mov dword ptr [ebp + 0x52c], edx
        mov eax, edx
        je L_0040f160_299
        or al, 0x40
        mov dword ptr [ebp + 0x52c], eax
L_0040f160_299:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
