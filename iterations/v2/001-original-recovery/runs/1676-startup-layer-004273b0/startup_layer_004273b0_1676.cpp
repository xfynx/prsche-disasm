// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004273b0_1676.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004273b0(void* self, void* unused_edx) {
    __asm {
        mov al, byte ptr [data_0060ca01]
        push ebx
        mov ebx, 1
        push esi
        test bl, al
        push edi
        jne L_004273b0_022
        or al, bl
        mov byte ptr [data_0060ca01], al
        call sink_0041e9a0
        mov byte ptr [data_0060c9f8], al
L_004273b0_022:
        mov al, byte ptr [data_0060ca01]
        test al, 2
        jne L_004273b0_03c
        or al, 2
        mov byte ptr [data_0060ca01], al
        call sink_0041e7a0
        mov byte ptr [data_0060c9a8], al
L_004273b0_03c:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        test eax, eax
        je L_004273b0_055
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
        jne L_004273b0_18f
L_004273b0_055:
        call sink_0041e840
        test al, al
        je L_004273b0_117
        call sink_0041e720
        call sink_0041e7a0
        test al, al
        je L_004273b0_08a
        mov byte ptr [data_0060c9a8], bl
        call sink_0041e6e0
        mov ecx, dword ptr [sim_obj_0060ca34]
        push 2
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        jmp L_004273b0_091
L_004273b0_08a:
        mov byte ptr [data_0060c9a8], 0
L_004273b0_091:
        call sink_0041e9a0
        test al, al
        je L_004273b0_0b4
        mov byte ptr [data_0060c9f8], bl
        call sink_0041e750
        mov ecx, dword ptr [sim_obj_0060ca3c]
        push 2
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        jmp L_004273b0_0bb
L_004273b0_0b4:
        mov byte ptr [data_0060c9f8], 0
L_004273b0_0bb:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        mov edi, dword ptr [eax + 4]
        mov esi, dword ptr [eax]
        sub edi, esi
        xor esi, esi
        sar edi, 3
        test edi, edi
        jle L_004273b0_18f
        jmp L_004273b0_0db
L_004273b0_0d6:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
L_004273b0_0db:
        mov ecx, dword ptr [eax]
        lea eax, [ecx + esi*8]
        mov cl, byte ptr [ecx + esi*8 + 4]
        test cl, cl
        je L_004273b0_10e
        mov cl, byte ptr [eax + 6]
        test cl, cl
        jne L_004273b0_10e
        mov eax, dword ptr [eax]
        mov ecx, eax
        mov edx, dword ptr [eax]
        call dword ptr [edx + 0x18]
        cmp eax, 2
        je L_004273b0_10e
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        push 2
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx + esi*8]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_004273b0_10e:
        inc esi
        cmp esi, edi
        jl L_004273b0_0d6
        pop edi
        pop esi
        pop ebx
        ret
L_004273b0_117:
        call sink_0041e710
        mov al, byte ptr [data_0060c9a8]
        test al, al
        je L_004273b0_136
        call sink_0041e690
        mov ecx, dword ptr [sim_obj_0060ca34]
        push ebx
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
L_004273b0_136:
        mov al, byte ptr [data_0060c9f8]
        test al, al
        je L_004273b0_150
        call sink_0041e730
        mov ecx, dword ptr [sim_obj_0060ca3c]
        push ebx
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_004273b0_150:
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        mov esi, dword ptr [ecx + 4]
        mov edi, dword ptr [ecx]
        sub esi, edi
        xor edi, edi
        sar esi, 3
        test esi, esi
        jle L_004273b0_18f
L_004273b0_166:
        mov eax, dword ptr [ecx]
        mov dl, byte ptr [eax + edi*8 + 4]
        lea eax, [eax + edi*8]
        test dl, dl
        je L_004273b0_18a
        mov dl, byte ptr [eax + 6]
        test dl, dl
        jne L_004273b0_18a
        mov eax, dword ptr [eax]
        push ebx
        mov ecx, eax
        mov edx, dword ptr [eax]
        call dword ptr [edx + 0x14]
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
L_004273b0_18a:
        inc edi
        cmp edi, esi
        jl L_004273b0_166
L_004273b0_18f:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
