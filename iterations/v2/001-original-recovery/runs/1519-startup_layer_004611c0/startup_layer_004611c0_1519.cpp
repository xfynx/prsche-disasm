// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004611c0_1519.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_004611c0(unsigned int) {
    __asm {
        sub esp, 0x24
        push ebx
        mov ebx, dword ptr [mode_005e99b4]
        push esi
        xor esi, esi
        test ebx, ebx
        push edi
        je L_004611c0_017
        mov esi, 0xffffffa6
L_004611c0_017:
        mov edi, dword ptr [mode_005e99ac]
        test edi, edi
        je L_004611c0_026
        mov esi, 0x5a
L_004611c0_026:
        mov ecx, dword ptr [mode_005e99b0]
        test ecx, ecx
        je L_004611c0_03f
        movsx eax, si
        cdq
        sub eax, edx
        mov esi, 0xb4
        sar eax, 1
        sub esi, eax
L_004611c0_03f:
        mov eax, dword ptr [mode_005e99a8]
        test eax, eax
        je L_004611c0_054
        movsx eax, si
        cdq
        sub eax, edx
        sar eax, 1
        mov esi, eax
        jmp L_004611c0_062
L_004611c0_054:
        test edi, edi
        jne L_004611c0_062
        test ebx, ebx
        jne L_004611c0_062
        test ecx, ecx
        jne L_004611c0_062
        xor esi, esi
L_004611c0_062:
        mov eax, dword ptr [esp + 0x34]
        mov ecx, eax
        shl ecx, 5
        add ecx, eax
        lea ebx, [eax + ecx*2]
        shl ebx, 2
        mov cx, word ptr [ebx + record_00627efc + 0x4a]
        cmp si, cx
        je L_004611c0_19e
        test si, si
        jge L_004611c0_08e
        add esi, 0x168
L_004611c0_08e:
        push ebp
        lea ebp, [esi + 0xb4]
        cmp bp, 0x168
        jl L_004611c0_0a2
        sub ebp, 0x168
L_004611c0_0a2:
        movsx edx, cx
        movsx edi, si
        sub edi, edx
        mov eax, edi
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        test eax, eax
        jg L_004611c0_0c6
        mov eax, edi
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        neg eax
L_004611c0_0c6:
        cmp si, 0xb4
        jge L_004611c0_11f
        cmp cx, si
        jle L_004611c0_11b
        cmp cx, bp
        jg L_004611c0_0db
        sub ecx, eax
        jmp L_004611c0_0ff
L_004611c0_0db:
        lea esi, [edi + 0x168]
        mov eax, esi
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        test eax, eax
        jg L_004611c0_0fd
        mov eax, esi
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        neg eax
L_004611c0_0fd:
        add ecx, eax
L_004611c0_0ff:
        mov word ptr [ebx + record_00627efc + 0x4a], cx
L_004611c0_106:
        mov ax, word ptr [ebx + record_00627efc + 0x4a]
        pop ebp
        cmp ax, 0x168
        jle L_004611c0_155
        add eax, 0xfffffe98
        jmp L_004611c0_15f
L_004611c0_11b:
        jge L_004611c0_106
        jmp L_004611c0_0fd
L_004611c0_11f:
        cmp cx, si
        jle L_004611c0_128
        sub ecx, eax
        jmp L_004611c0_0ff
L_004611c0_128:
        jge L_004611c0_106
        cmp cx, bp
        jg L_004611c0_0fd
        lea esi, [edi - 0x168]
        mov eax, esi
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        test eax, eax
        jg L_004611c0_151
        mov eax, esi
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        neg eax
L_004611c0_151:
        sub ecx, eax
        jmp L_004611c0_0ff
L_004611c0_155:
        test ax, ax
        jge L_004611c0_166
        add eax, 0x168
L_004611c0_15f:
        mov word ptr [ebx + record_00627efc + 0x4a], ax
L_004611c0_166:
        movsx eax, word ptr [ebx + record_00627efc + 0x4a]
        mov dword ptr [esp + 0x34], eax
        push ecx
        fild dword ptr [esp + 0x38]
        lea ecx, [esp + 0x10]
        fmul dword ptr [constant_005b3e84]
        fstp dword ptr [esp]
        push ecx
        call callee_00532600
        lea eax, [ebx + record_00627efc]
        lea edx, [esp + 0x14]
        push eax
        push eax
        push edx
        call callee_00532470
        add esp, 0x14
L_004611c0_19e:
        pop edi
        pop esi
        pop ebx
        add esp, 0x24
        ret
    }
}
}
