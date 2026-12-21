// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595c40_1353.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_backend_stream_send_00595c40(void* context, void* data, std::uint32_t length) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        mov ecx, dword ptr [ebp + 0x10]
        mov eax, dword ptr [ebp + 8]
        push ebx
        push esi
        mov esi, ecx
        and ecx, 0xffffff
        not esi
        shr esi, 0x1f
        test eax, eax
        push edi
        mov dword ptr [ebp - 4], 0
        mov dword ptr [ebp + 0x10], ecx
        je L_00595c40_0c0
        mov edx, dword ptr [eax + 0x28]
        test edx, edx
        je L_00595c40_0c0
        mov ebx, dword ptr [eax + 0x14]
        test esi, esi
        je L_00595c40_04e
        lea eax, [ebx + 0x60]
        push eax
        call io_pop_00580790
        add esp, 4
        mov edi, eax
        jmp L_00595c40_05f
L_00595c40_04e:
        lea eax, [ecx + 0x17]
        and al, 0xfc
        add eax, 3
        and al, 0xfc
        call audio_alloca_probe_005a1e90
        mov edi, esp
L_00595c40_05f:
        test edi, edi
        je L_00595c40_0b3
        mov ecx, dword ptr [ebp + 0x10]
        mov edx, dword ptr [ebp + 0xc]
        push esi
        push ecx
        push edx
        push ebx
        push edi
        call audio_backend_stream_header_00595d10
        push ebx
        push edi
        call audio_backend_stream_lock_00595eb0
        add esp, 0x1c
        test eax, eax
        jne L_00595c40_094
        test esi, esi
        jne L_00595c40_094
        mov dword ptr [ebp - 4], esi
        mov eax, esi
        lea esp, [ebp - 0x10]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00595c40_094:
        test esi, esi
        mov dword ptr [ebp - 4], 1
        je L_00595c40_0b3
        lea eax, [ebx + 0x7c]
        push edi
        push eax
        call io_append_00580730
        push edi
        push ebx
        call audio_backend_stream_position_00595aa0
        add esp, 0x10
L_00595c40_0b3:
        mov eax, dword ptr [ebp - 4]
        lea esp, [ebp - 0x10]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00595c40_0c0:
        lea esp, [ebp - 0x10]
        xor eax, eax
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
