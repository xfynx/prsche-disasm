// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059be00_1337.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_voice_callback_0059be00(void* object, int a2, int* a3, int* a4, int a5) {
    __asm {
        sub esp, 8
        mov edx, dword ptr [esp + 0x18]
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x1c]
        mov ebp, dword ptr [ebx + 0x18]
        push edi
        mov edi, dword ptr [esp + 0x24]
        cmp ebp, 0x10000
        mov dword ptr [esp + 0x10], edx
        mov dword ptr [esp + 0x14], esi
        jne L_0059be00_131
        mov ecx, dword ptr [ebx + 0x1c]
        mov eax, esi
        movsx ebp, word ptr [ebx + 0x22]
        test ecx, ecx
        movsx ecx, word ptr [ebx + 0x20]
        jne L_0059be00_047
        mov eax, ebp
        sub eax, ecx
        add eax, esi
        jmp L_0059be00_06a
L_0059be00_047:
        mov edx, ebp
        sub edx, ecx
        test edx, edx
        jle L_0059be00_05f
        mov edi, dword ptr [esp + 0x28]
        lea esi, [ebx + ecx*4 + 0x24]
        mov ecx, edx
        rep movsd
        mov esi, dword ptr [esp + 0x20]
L_0059be00_05f:
        mov ecx, dword ptr [esp + 0x28]
        lea edx, [ecx + edx*4]
        mov dword ptr [esp + 0x10], edx
L_0059be00_06a:
        mov ecx, dword ptr [ebx]
        test ecx, ecx
        je L_0059be00_08f
        movsx esi, word ptr [ebx + 0xa]
        push esi
        push edx
        mov edx, dword ptr [esp + 0x2c]
        push edx
        push eax
        push ecx
        call dword ptr [ecx + 4]
        mov esi, dword ptr [esp + 0x34]
        mov edx, dword ptr [esp + 0x24]
        add esp, 0x14
        mov dword ptr [esp + 0x14], eax
L_0059be00_08f:
        mov eax, dword ptr [esp + 0x14]
        test eax, eax
        mov eax, dword ptr [ebx + 0x1c]
        jg L_0059be00_0cc
        test eax, eax
        jne L_0059be00_0a5
        mov dword ptr [ebx + 0x1c], 1
L_0059be00_0a5:
        xor ecx, ecx
        test ebp, ebp
        jle L_0059be00_0c0
        lea edx, [ebx + 0x24]
L_0059be00_0ae:
        mov dword ptr [edx], 0
        inc ecx
        movsx eax, word ptr [ebx + 0x22]
        add edx, 4
        cmp ecx, eax
        jl L_0059be00_0ae
L_0059be00_0c0:
        mov eax, dword ptr [esp + 0x14]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
L_0059be00_0cc:
        test eax, eax
        jne L_0059be00_106
        xor ecx, ecx
        mov dword ptr [ebx + 0x1c], 1
        test ebp, ebp
        jle L_0059be00_127
        lea eax, [ebx + 0x24]
L_0059be00_0e0:
        movsx edi, word ptr [ebx + 0x20]
        mov ebp, ecx
        add eax, 4
        sub ebp, edi
        add ebp, esi
        inc ecx
        mov edi, dword ptr [edx + ebp*4]
        mov dword ptr [eax - 4], edi
        movsx edi, word ptr [ebx + 0x22]
        cmp ecx, edi
        jl L_0059be00_0e0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
L_0059be00_106:
        xor ecx, ecx
        test ebp, ebp
        jle L_0059be00_127
        lea eax, [ebx + 0x24]
L_0059be00_10f:
        mov edi, ecx
        add eax, 4
        sub edi, ebp
        add edi, esi
        inc ecx
        mov edi, dword ptr [edx + edi*4]
        mov dword ptr [eax - 4], edi
        movsx ebp, word ptr [ebx + 0x22]
        cmp ecx, ebp
        jl L_0059be00_10f
L_0059be00_127:
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
L_0059be00_131:
        mov edx, ebp
        mov eax, dword ptr [ebx + 0x14]
        imul edx, esi
        mov ecx, dword ptr [ebx + 0x1c]
        add edx, eax
        shr edx, 0x10
        test ecx, ecx
        movsx ecx, word ptr [ebx + 0x22]
        mov dword ptr [esp + 0x1c], eax
        jne L_0059be00_170
        movsx esi, word ptr [ebx + 0x20]
        sub ecx, esi
        add edx, ecx
        test esi, esi
        jle L_0059be00_188
        mov edi, dword ptr [esp + 0x24]
        mov ecx, esi
        xor eax, eax
        rep stosd
        mov ecx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x1c]
        lea edi, [ecx + esi*4]
        jmp L_0059be00_188
L_0059be00_170:
        test ecx, ecx
        jle L_0059be00_17d
        mov edi, dword ptr [esp + 0x24]
        lea esi, [ebx + 0x24]
        rep movsd
L_0059be00_17d:
        movsx ecx, word ptr [ebx + 0x22]
        mov esi, dword ptr [esp + 0x24]
        lea edi, [esi + ecx*4]
L_0059be00_188:
        test edx, edx
        jle L_0059be00_1e6
        mov ecx, dword ptr [ebx]
        test ecx, ecx
        je L_0059be00_1e6
        movsx eax, word ptr [ebx + 0xa]
        push eax
        mov eax, dword ptr [esp + 0x2c]
        push edi
        push eax
        push edx
        push ecx
        call dword ptr [ecx + 4]
        add esp, 0x14
        test eax, eax
        jg L_0059be00_1e2
        mov ecx, dword ptr [ebx + 0x1c]
        test ecx, ecx
        jne L_0059be00_1b7
        mov dword ptr [ebx + 0x1c], 1
L_0059be00_1b7:
        movsx edx, word ptr [ebx + 0x22]
        xor ecx, ecx
        test edx, edx
        jle L_0059be00_26b
        lea edx, [ebx + 0x24]
L_0059be00_1c8:
        mov dword ptr [edx], 0
        inc ecx
        movsx esi, word ptr [ebx + 0x22]
        add edx, 4
        cmp ecx, esi
        jl L_0059be00_1c8
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
L_0059be00_1e2:
        mov eax, dword ptr [esp + 0x1c]
L_0059be00_1e6:
        mov ecx, dword ptr [ebx + 0x1c]
        test ecx, ecx
        je L_0059be00_1fc
        movsx edx, word ptr [ebx + 0x20]
        movsx ecx, word ptr [ebx + 0x22]
        sub edx, ecx
        lea edi, [edi + edx*4]
        jmp L_0059be00_203
L_0059be00_1fc:
        mov dword ptr [ebx + 0x1c], 1
L_0059be00_203:
        shl eax, 0x10
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x24], eax
        mov eax, ebp
        lea ecx, [esp + 0x24]
        shl eax, 0x10
        shr ebp, 0x10
        push eax
        mov eax, dword ptr [esp + 0x24]
        lea esi, [ebx + 0x10]
        push ebp
        push ecx
        push esi
        push edx
        push edi
        push eax
        mov dword ptr [esi], 0
        call dword ptr [ebx + 0xc]
        mov ecx, dword ptr [esp + 0x40]
        xor eax, eax
        add esp, 0x1c
        shr ecx, 0x10
        cmp word ptr [ebx + 0x22], ax
        mov dword ptr [ebx + 0x14], ecx
        jle L_0059be00_267
        lea ecx, [ebx + 0x24]
L_0059be00_249:
        movsx edx, word ptr [ebx + 0x20]
        mov ebp, eax
        add ecx, 4
        sub ebp, edx
        mov edx, dword ptr [esi]
        add ebp, edx
        inc eax
        mov edx, dword ptr [edi + ebp*4]
        mov dword ptr [ecx - 4], edx
        movsx edx, word ptr [ebx + 0x22]
        cmp eax, edx
        jl L_0059be00_249
L_0059be00_267:
        mov eax, dword ptr [esp + 0x20]
L_0059be00_26b:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
    }
}
}
