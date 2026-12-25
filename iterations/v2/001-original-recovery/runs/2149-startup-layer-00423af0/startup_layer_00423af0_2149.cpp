// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00423af0_2149.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00423af0(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3) {
    __asm {
        sub esp, 0x10
        push ebx
        push ebp
        push esi
        lea eax, [esp + 0x14]
        push edi
        mov esi, ecx
        push eax
        call tiny_copy_c_004367e0
        mov ebp, dword ptr [eax]
        mov ecx, dword ptr [eax + 4]
        mov al, byte ptr [esi + 0x108]
        test al, al
        mov dword ptr [esp + 0x1c], ecx
        je L_00423af0_046
        mov edi, dword ptr [esp + 0x24]
        mov eax, ebp
        cdq
        sub eax, edx
        mov ebx, dword ptr [esp + 0x28]
        sar eax, 1
        sub edi, eax
        mov eax, ecx
        cdq
        sub eax, edx
        mov dword ptr [esp + 0x10], edi
        sar eax, 1
        sub ebx, eax
        jmp L_00423af0_052
L_00423af0_046:
        mov edi, dword ptr [esp + 0x24]
        mov ebx, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x10], edi
L_00423af0_052:
        push ebx
        push edi
        mov ecx, esi
        mov dword ptr [esp + 0x1c], ebx
        call tiny_pair_b_004367c0
        mov cl, byte ptr [data_0060c998]
        mov al, 1
        test al, cl
        jne L_00423af0_081
        fld dword ptr [esp + 0x2c]
        or cl, al
        mov byte ptr [data_0060c998], cl
        call audio_stream_ftol_005a0f98
        mov dword ptr [data_0060c98c], eax
L_00423af0_081:
        fild dword ptr [esp + 0x10]
        add edi, ebp
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x2c], edi
        mov eax, 0x3f800000
        fst dword ptr [esi + 0x1c]
        fild dword ptr [esp + 0x14]
        add edx, ebx
        pop edi
        fst dword ptr [esi + 0x20]
        fild dword ptr [data_0060c98c]
        mov dword ptr [esi + 0x28], eax
        fstp dword ptr [esi + 0x24]
        fild dword ptr [esp + 0x28]
        fst dword ptr [esp + 0x28]
        fstp dword ptr [esi + 0x2c]
        mov ecx, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x28], edx
        fstp dword ptr [esi + 0x30]
        fild dword ptr [data_0060c98c]
        mov dword ptr [esi + 0x38], eax
        mov dword ptr [esi + 0x3c], ecx
        fstp dword ptr [esi + 0x34]
        fild dword ptr [esp + 0x28]
        fst dword ptr [esp + 0x28]
        fstp dword ptr [esi + 0x40]
        fild dword ptr [data_0060c98c]
        mov ecx, dword ptr [esp + 0x28]
        mov dword ptr [esi + 0x48], eax
        mov dword ptr [esi + 0x50], ecx
        fstp dword ptr [esi + 0x44]
        fstp dword ptr [esi + 0x4c]
        fild dword ptr [data_0060c98c]
        mov dword ptr [esi + 0x58], eax
        fstp dword ptr [esi + 0x54]
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret 0xc
    }
}
}
