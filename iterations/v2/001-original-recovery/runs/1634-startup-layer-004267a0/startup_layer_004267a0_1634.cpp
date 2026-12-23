// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004267a0_1634.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004267a0(void*, void*) {
    __asm {
        mov eax, dword ptr [data_00657de4]
        test eax, eax
        jne L_004267a0_010
        call sink_0041e540
        jmp L_004267a0_015
L_004267a0_010:
        call sink_0041e590
L_004267a0_015:
        push esi
        push edi
        call sink_0041e2b0
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        mov esi, dword ptr [ecx + 4]
        mov edi, dword ptr [ecx]
        sub esi, edi
        xor edi, edi
        sar esi, 3
        test esi, esi
        jle L_004267a0_053
L_004267a0_032:
        mov eax, dword ptr [ecx]
        mov dl, byte ptr [eax + edi*8 + 4]
        lea eax, [eax + edi*8]
        test dl, dl
        je L_004267a0_04e
        mov eax, dword ptr [eax]
        mov ecx, eax
        mov edx, dword ptr [eax]
        call dword ptr [edx + 8]
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
L_004267a0_04e:
        inc edi
        cmp edi, esi
        jl L_004267a0_032
L_004267a0_053:
        pop edi
        pop esi
        ret
    }
}
}
