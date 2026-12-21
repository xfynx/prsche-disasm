// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_46d290_1391.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl startup_frame_slot_0046d290(std::uint32_t slot_index, std::uint32_t unused) {
    __asm {
        push ebx
        push ebp
        mov ebp, dword ptr [data_00628170]
        push esi
        xor ebx, ebx
        push edi
        mov esi, dword ptr [ebp + 4]
        mov edx, dword ptr [ebp]
        sub esi, edx
        sar esi, 2
        test esi, esi
        jle L_0046d290_037
L_0046d290_01b:
        mov eax, dword ptr [ebp]
        mov edi, dword ptr [eax + ebx*4]
        test edi, edi
        je L_0046d290_032
        mov ecx, edi
        call camera_elem_u32_7c_0046af50
        cmp eax, dword ptr [esp + 0x14]
        je L_0046d290_03e
L_0046d290_032:
        inc ebx
        cmp ebx, esi
        jl L_0046d290_01b
L_0046d290_037:
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        ret
L_0046d290_03e:
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
