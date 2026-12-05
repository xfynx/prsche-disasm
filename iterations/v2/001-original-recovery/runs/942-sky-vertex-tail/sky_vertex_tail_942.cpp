// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f9e0..0045fad5, 246B. Builds the vertex index mesh from the grid
// dimensions at +0x1c/+0x40/+0x44/+0x48/+0x68/+0x6c into the output at +0x18,
// sets +0x4c to 1 and has no calls or absolute data.
//
// Literal transcription: every instruction and branch target is original.
#include "sky_vertex_tail_942.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// Naked: the body owns the frame and plain return.
__declspec(naked) void __fastcall sky_vertex_tail_0045f9e0(void*, void*) {
    __asm {
        push ecx
        push ebx
        push esi
        push edi
        mov edi, dword ptr [ecx + 0x1c]
        mov eax, edi
        mov ebx, dword ptr [ecx + 0x48]
        imul eax, dword ptr [ecx + 0x6c]
        mov esi, dword ptr [ecx + 0x18]
        add eax, ebx
        cmp ebx, eax
        mov byte ptr [ecx + 0x4c], 1
        mov dword ptr [esp + 0xc], ebx
        jge L_0f1
        push ebp
        L_026:
        mov eax, dword ptr [ecx + 0x68]
        mov edx, dword ptr [ecx + 0x44]
        mov ebp, eax
        imul ebp, edi
        add ebp, edx
        cmp edx, ebp
        jge L_0d2
        L_03b:
        mov edi, dword ptr [ecx + 0x40]
        add eax, edx
        cmp eax, edi
        jg L_0aa
        mov ebp, dword ptr [ecx + 0x6c]
        mov eax, ebx
        add eax, ebp
        cmp eax, edi
        jg L_0aa
        test edx, edx
        jl L_0aa
        test ebx, ebx
        jl L_0aa
        mov al, byte ptr [ecx + 0x40]
        inc al
        imul bl
        add al, dl
        mov byte ptr [esi], al
        mov al, byte ptr [ecx + 0x40]
        inc esi
        inc al
        imul bl
        add al, dl
        add al, byte ptr [ecx + 0x68]
        inc esi
        mov byte ptr [esi - 1], al
        mov al, bl
        mov bl, byte ptr [ecx + 0x6c]
        add al, bl
        mov bl, byte ptr [ecx + 0x40]
        inc bl
        imul bl
        mov bl, byte ptr [ecx + 0x68]
        add al, dl
        add al, bl
        mov byte ptr [esi], al
        mov al, byte ptr [esp + 0x10]
        mov bl, byte ptr [ecx + 0x6c]
        inc esi
        add al, bl
        mov bl, byte ptr [ecx + 0x40]
        inc bl
        imul bl
        mov ebx, dword ptr [esp + 0x10]
        add al, dl
        mov byte ptr [esi], al
        inc esi
        mov byte ptr [ecx + 0x4c], 0
        jmp L_0ba
        L_0aa:
        mov byte ptr [esi], 0
        inc esi
        mov byte ptr [esi], 0
        inc esi
        mov byte ptr [esi], 0
        inc esi
        mov byte ptr [esi], 0
        inc esi
        L_0ba:
        mov eax, dword ptr [ecx + 0x68]
        mov ebp, dword ptr [ecx + 0x44]
        mov edi, eax
        add edx, eax
        imul edi, dword ptr [ecx + 0x1c]
        add edi, ebp
        cmp edx, edi
        jl L_03b
        L_0d2:
        mov edi, dword ptr [ecx + 0x1c]
        mov eax, dword ptr [ecx + 0x6c]
        mov edx, edi
        mov ebp, dword ptr [ecx + 0x48]
        imul edx, eax
        add ebx, eax
        add edx, ebp
        cmp ebx, edx
        mov dword ptr [esp + 0x10], ebx
        jl L_026
        pop ebp
        L_0f1:
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
    }
}

} // namespace porsche
