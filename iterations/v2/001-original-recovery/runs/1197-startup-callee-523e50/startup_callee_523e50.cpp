// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523e50.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00523e50(void* table, int index) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov dword ptr [edi], eax
        mov esi, dword ptr [edi + eax*4 + 0xaf8]
        test esi, esi
        mov dword ptr [edi + 0x15e8], 0
        je L_00523e50_149
L_00523e50_025:
        cmp byte ptr [esi], 0x5b
        je L_00523e50_149
        mov eax, dword ptr [edi + 0x15e8]
        cmp eax, 0x64
        jge L_00523e50_149
        cmp esi, dword ptr [edi + 0x1910]
        jae L_00523e50_149
        mov dword ptr [edi + eax*4 + 0x15ec], esi
        mov al, byte ptr [esi]
        cmp al, 0x3d
        je L_00523e50_072
L_00523e50_056:
        cmp al, 0xa
        je L_00523e50_072
        cmp al, 0xd
        je L_00523e50_072
        test al, al
        je L_00523e50_072
        cmp esi, dword ptr [edi + 0x1910]
        jae L_00523e50_072
        mov al, byte ptr [esi + 1]
        inc esi
        cmp al, 0x3d
        jne L_00523e50_056
L_00523e50_072:
        mov al, byte ptr [esi]
        cmp al, 0x3d
        je L_00523e50_092
        test al, al
        je L_00523e50_092
        mov eax, dword ptr [edi + 0x15e8]
        mov dword ptr [edi + eax*4 + 0x15ec], 0
        jmp L_00523e50_141
L_00523e50_092:
        mov byte ptr [esi], 0
        mov ecx, dword ptr [edi + 0x15e8]
        mov edx, dword ptr [edi + ecx*4 + 0x15ec]
        push edx
        call callee_00523dc0
        mov ecx, dword ptr [edi + 0x15e8]
        add esp, 4
        inc esi
        mov dword ptr [edi + ecx*4 + 0x15ec], eax
        cmp byte ptr [esi], 0
        jne L_00523e50_0d0
        mov eax, dword ptr [edi + 0x1910]
L_00523e50_0c4:
        cmp esi, eax
        jae L_00523e50_0d0
        mov cl, byte ptr [esi + 1]
        inc esi
        test cl, cl
        je L_00523e50_0c4
L_00523e50_0d0:
        mov edx, dword ptr [edi + 0x15e8]
        mov dword ptr [edi + edx*4 + 0x177c], esi
        mov al, byte ptr [esi]
        cmp al, 0xa
        je L_00523e50_0ff
L_00523e50_0e3:
        cmp al, 0xd
        je L_00523e50_0ff
        cmp al, 0x3b
        je L_00523e50_0ff
        test al, al
        je L_00523e50_0ff
        cmp esi, dword ptr [edi + 0x1910]
        jae L_00523e50_0ff
        mov al, byte ptr [esi + 1]
        inc esi
        cmp al, 0xa
        jne L_00523e50_0e3
L_00523e50_0ff:
        mov byte ptr [esi], 0
        mov eax, dword ptr [edi + 0x15e8]
        mov ecx, dword ptr [edi + eax*4 + 0x177c]
        push ecx
        call callee_00523dc0
        mov edx, dword ptr [edi + 0x15e8]
        mov dword ptr [edi + edx*4 + 0x177c], eax
        mov eax, dword ptr [edi + 0x1910]
        push eax
        push esi
        call callee_00523d70
        mov esi, eax
        mov eax, dword ptr [edi + 0x15e8]
        add esp, 0xc
        inc eax
        mov dword ptr [edi + 0x15e8], eax
L_00523e50_141:
        test esi, esi
        jne L_00523e50_025
L_00523e50_149:
        pop edi
        pop esi
        ret
    }
}
}
