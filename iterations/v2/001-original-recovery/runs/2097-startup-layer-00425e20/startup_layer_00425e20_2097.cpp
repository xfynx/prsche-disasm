// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00425e20_2097.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00425e20(unsigned int arg) {
    __asm {
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        push esi
        push edi
        mov edi, dword ptr [eax + 4]
        mov esi, dword ptr [eax]
        sub edi, esi
        xor esi, esi
        sar edi, 3
        test edi, edi
        jle L_00425e20_0c7
        push ebx
        mov bl, byte ptr [esp + 0x10]
        jmp L_00425e20_027
L_00425e20_022:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
L_00425e20_027:
        mov eax, dword ptr [eax]
        mov cl, byte ptr [eax + esi*8 + 4]
        test cl, cl
        je L_00425e20_0bd
        call sink_0041e840
        test al, al
        jne L_00425e20_053
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx + esi*8]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x18]
        cmp eax, 2
        jne L_00425e20_0bd
L_00425e20_053:
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx + esi*8]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x28]
        test al, al
        je L_00425e20_07c
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx + esi*8]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x18]
        cmp eax, 2
        jne L_00425e20_0bd
L_00425e20_07c:
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx + esi*8]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x18]
        test eax, eax
        jne L_00425e20_0bd
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        test bl, bl
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx + esi*8]
        mov eax, dword ptr [ecx]
        je L_00425e20_0b8
        push 3
        call dword ptr [eax + 0x14]
        mov ecx, dword ptr [frame_callback_vector_0060c9f4]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [edx + esi*8]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 4]
        jmp L_00425e20_0bd
L_00425e20_0b8:
        push 1
        call dword ptr [eax + 0x14]
L_00425e20_0bd:
        inc esi
        cmp esi, edi
        jl L_00425e20_022
        pop ebx
L_00425e20_0c7:
        pop edi
        pop esi
        ret
    }
}
}
