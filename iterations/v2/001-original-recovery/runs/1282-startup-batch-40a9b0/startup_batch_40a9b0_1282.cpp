// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_40a9b0_1282.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_prepare_0040a9b0(void* object) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x10
        push esi
        mov esi, dword ptr [ebp + 8]
        mov eax, dword ptr [esi + 0x52c]
        test al, 2
        je L_0040a9b0_0e8
        mov ecx, eax
        and ecx, 8
        jne L_0040a9b0_02b
        test al, 0x20
        jne L_0040a9b0_02b
        fld dword ptr [data_005b240c]
        jmp L_0040a9b0_031
L_0040a9b0_02b:
        fld dword ptr [data_005b263c]
L_0040a9b0_031:
        mov eax, dword ptr [esi + 0xe38]
        test ecx, ecx
        fmul dword ptr [eax + 0x20]
        fstp dword ptr [ebp - 4]
        je L_0040a9b0_056
        mov ecx, dword ptr [esi + 0x520]
        push ecx
        call startup_scale_0040b440
        fmul dword ptr [ebp - 4]
        add esp, 4
        fstp dword ptr [ebp - 4]
L_0040a9b0_056:
        push ebx
        push 0x84
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0040a9b0_0df
        fld dword ptr [data_005b24a8]
        fdiv dword ptr [ebp - 4]
        mov edx, dword ptr [ebp - 4]
        push edi
        xor edi, edi
        mov dword ptr [ebx + 0x80], edx
        mov dword ptr [ebp - 4], edi
        fstp dword ptr [ebp - 0xc]
L_0040a9b0_085:
        fild dword ptr [ebp - 4]
        fst dword ptr [ebp - 4]
        fmul dword ptr [ebp - 4]
        fmul dword ptr [ebp - 0xc]
        fmul dword ptr [data_005b23f0]
        fstp dword ptr [ebp - 0x10]
        fld dword ptr [ebp - 4]
        fistp dword ptr [ebp - 8]
        mov esi, dword ptr [ebp - 8]
        test esi, esi
        jge L_0040a9b0_0a9
        neg esi
L_0040a9b0_0a9:
        cmp esi, 0x80
        jl L_0040a9b0_0b6
        mov esi, 0x80
L_0040a9b0_0b6:
        fld dword ptr [ebp - 0x10]
        call audio_stream_ftol_005a0f98
        shr al, 1
        inc edi
        mov byte ptr [esi + ebx], al
        cmp edi, 0x80
        mov dword ptr [ebp - 4], edi
        jl L_0040a9b0_085
        mov esi, dword ptr [ebp + 8]
        pop edi
        mov dword ptr [esi + 0x1014], ebx
        pop ebx
        pop esi
        mov esp, ebp
        pop ebp
        ret
L_0040a9b0_0df:
        xor ebx, ebx
        mov dword ptr [esi + 0x1014], ebx
        pop ebx
L_0040a9b0_0e8:
        pop esi
        mov esp, ebp
        pop ebp
        ret
    }
}
}
