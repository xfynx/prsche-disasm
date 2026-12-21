// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595950_1355.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_backend_stream_sync_00595950(void* state, std::uint32_t sequence) {
    __asm {
        mov ecx, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        mov edi, ecx
        mov ax, word ptr [esi + 0x5c]
        mov dx, word ptr [esi + 0x5a]
        sub dx, ax
        sub edi, eax
        dec edx
        dec edi
        cmp di, dx
        jae L_00595950_149
        push ebx
        lea eax, [esi + 0x7c]
        push ebp
        push eax
        mov word ptr [esi + 0x5c], cx
        mov ebx, 0x7ffffff
        xor ebp, ebp
        call io_pop_00580790
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_00595950_13c
L_00595950_047:
        call audio_probe_clock_0053c2e0
        sub eax, dword ptr [edi + 4]
        cmp eax, ebx
        jge L_00595950_05e
        mov cl, byte ptr [edi + 0xc]
        test cl, cl
        jne L_00595950_05e
        mov ebx, eax
        mov ebp, edi
L_00595950_05e:
        lea eax, [esi + 0x60]
        push edi
        push eax
        call io_prepend_005806e0
        mov ax, word ptr [edi + 0x10]
        push eax
        call tiny_bswap2_00595930
        add esp, 0xc
        cmp ax, word ptr [esp + 0x18]
        je L_00595950_08e
        lea eax, [esi + 0x7c]
        push eax
        call io_pop_00580790
        mov edi, eax
        add esp, 4
        test edi, edi
        jne L_00595950_047
L_00595950_08e:
        test ebp, ebp
        je L_00595950_13c
        mov al, byte ptr [ebp + 0xc]
        test al, al
        jne L_00595950_13c
        mov ecx, dword ptr [esi + 0x34]
        mov eax, ebx
        test ecx, ecx
        je L_00595950_0dd
        test ebx, ebx
        jg L_00595950_0b3
        mov eax, 1
L_00595950_0b3:
        mov edx, ecx
        sar edx, 3
        sub eax, edx
        mov edx, dword ptr [esi + 0x20]
        sar edx, 1
        add edx, eax
        add ecx, eax
        test eax, eax
        mov dword ptr [esi + 0x20], edx
        mov dword ptr [esi + 0x34], ecx
        jge L_00595950_0cf
        neg eax
L_00595950_0cf:
        mov ecx, dword ptr [esi + 0x38]
        mov edx, ecx
        sar edx, 2
        sub ecx, edx
        add ecx, eax
        jmp L_00595950_0ea
L_00595950_0dd:
        lea eax, [ebx*8]
        lea ecx, [ebx + ebx]
        mov dword ptr [esi + 0x34], eax
L_00595950_0ea:
        mov edx, dword ptr [esi + 0x34]
        mov eax, ecx
        sar edx, 3
        add eax, edx
        mov dword ptr [esi + 0x38], ecx
        mov ecx, eax
        mov edi, dword ptr [timer_rate_005deb48]
        sar ecx, 2
        add eax, ecx
        mov edx, eax
        sar edx, 1
        lea ecx, [edx + eax]
        lea edx, [edi + 0x13]
        mov eax, 0x66666667
        mov dword ptr [esi + 0x3c], ecx
        imul edx
        sar edx, 3
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        cmp ecx, edx
        jge L_00595950_129
        mov dword ptr [esi + 0x3c], edx
L_00595950_129:
        mov ecx, dword ptr [esi + 0x3c]
        lea eax, [edi + edi*2]
        lea eax, [eax + eax*4]
        shl eax, 2
        cmp ecx, eax
        jle L_00595950_13c
        mov dword ptr [esi + 0x3c], eax
L_00595950_13c:
        push 0
        push esi
        call audio_backend_stream_position_00595aa0
        add esp, 8
        pop ebp
        pop ebx
L_00595950_149:
        pop edi
        pop esi
        ret
    }
}
}
