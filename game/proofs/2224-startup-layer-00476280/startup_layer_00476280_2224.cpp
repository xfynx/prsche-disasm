// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00476280_2224.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00476280(void* self, void* unused_edx, unsigned int index, unsigned int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, ecx
        lea esi, [eax*8]
        sub esi, eax
        mov eax, dword ptr [edi + 8]
        shl esi, 3
        mov ecx, dword ptr [eax + 0x40]
        mov eax, dword ptr [ecx + esi + 0x30]
        mov ecx, dword ptr [startup_container_00628ba0]
        push eax
        mov dword ptr [esp + 0x18], eax
        call callee_0047ed90
        mov edx, dword ptr [edi + 0xc]
        xor ebp, ebp
        cmp eax, ebp
        mov dword ptr [edx + esi], eax
        mov ecx, dword ptr [edi + 0xc]
        mov dl, byte ptr [eax + 0x16]
        mov byte ptr [ecx + esi + 0x10], dl
        je L_00476280_054
        mov eax, dword ptr [eax + 0x18]
        cmp eax, ebp
        jne L_00476280_056
        mov eax, 1
        jmp L_00476280_056
L_00476280_054:
        xor eax, eax
L_00476280_056:
        mov ecx, dword ptr [edi + 0xc]
        mov dword ptr [ecx + esi + 0x18], eax
        mov edx, dword ptr [edi + 0xc]
        mov ebx, dword ptr [edx + esi + 0x18]
        lea eax, [ebx + ebx*2]
        lea ecx, [eax*8 + 4]
        push ecx
        call application_allocate_array_0059eff0
        add esp, 4
        cmp eax, ebp
        je L_00476280_0a5
        lea ecx, [ebx - 1]
        lea edx, [eax + 4]
        mov dword ptr [eax], ebx
        cmp ecx, ebp
        mov eax, edx
        jl L_00476280_0a1
        inc ecx
L_00476280_08a:
        mov dword ptr [eax], ebp
        mov dword ptr [eax + 4], ebp
        mov dword ptr [eax + 8], ebp
        mov dword ptr [eax + 0xc], ebp
        mov dword ptr [eax + 0x10], ebp
        mov dword ptr [eax + 0x14], ebp
        add eax, 0x18
        dec ecx
        jne L_00476280_08a
L_00476280_0a1:
        mov eax, edx
        jmp L_00476280_0a7
L_00476280_0a5:
        xor eax, eax
L_00476280_0a7:
        mov edx, dword ptr [edi + 0xc]
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [edx + esi + 0x34], eax
        mov eax, dword ptr [edi + 0xc]
        mov edx, dword ptr [esp + 0x14]
        mov eax, dword ptr [eax + esi + 0x34]
        mov dword ptr [eax], ebp
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax + 8], ebp
        mov dword ptr [eax + 0xc], ebp
        mov dword ptr [eax + 0x10], ebp
        mov dword ptr [eax + 0x14], edx
        mov eax, dword ptr [edi + 0xc]
        mov ecx, 6
        add eax, esi
        mov esi, dword ptr [eax + 0x34]
        lea edi, [eax + 0x1c]
        rep movsd
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 8
    }
}
}
