// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042f900_1705.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042f900(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x3c
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call sink_00420860
        mov edi, eax
        mov ebx, edx
        call sink_00420b90
        push 0
        push 0
        push 0
        push 0
        push 0
        push ebx
        push edi
        push edx
        push eax
        mov ecx, esi
        call sink_00433f90
        mov dword ptr [esi], 0x5b3120
        call sink_00420860
        mov dword ptr [esp + 0x2c], eax
        mov eax, 0x66666667
        mov dword ptr [esp + 0x30], edx
        imul edx
        fild dword ptr [esp + 0x2c]
        fmul qword ptr [data_005b2db0]
        sar edx, 1
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov ebp, edx
        mov dword ptr [esp + 0x30], ebp
        call audio_stream_ftol_005a0f98
        mov ebx, eax
        mov dword ptr [esp + 0x2c], ebx
        call sink_00420860
        mov dword ptr [esp + 0x34], eax
        mov eax, 0x66666667
        mov dword ptr [esp + 0x38], edx
        imul edx
        fild dword ptr [esp + 0x34]
        fmul qword ptr [audio_stream_metric_threshold_005b2da8]
        sar edx, 1
        mov ecx, edx
        shr ecx, 0x1f
        add edx, ecx
        mov dword ptr [esp + 0x38], edx
        call audio_stream_ftol_005a0f98
        push 0x34
        mov dword ptr [esp + 0x38], eax
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_0042f900_102
        call sink_00420b90
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x28], edx
        call sink_00420860
        mov edx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x1c], edx
        mov dword ptr [esp + 0x20], eax
        call sink_004205a0
        mov ecx, dword ptr [esp + 0x24]
        push 0
        add eax, ecx
        mov ecx, dword ptr [esp + 0x24]
        push 0
        push ebp
        push ebx
        push ecx
        push eax
        call sink_00420490
        push eax
        call sink_004204d0
        push eax
        call sink_00420600
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_0042f900_104
L_0042f900_102:
        xor eax, eax
L_0042f900_104:
        push 0x34
        mov dword ptr [esi + 0xc4], eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0042f900_17a
        call sink_00420b90
        mov edi, eax
        mov dword ptr [esp + 0x18], edx
        call sink_00420860
        mov dword ptr [esp + 0x28], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x1c], edi
        mov dword ptr [esp + 0x20], edx
        call sink_004205a0
        mov ecx, dword ptr [esp + 0x24]
        mov edx, dword ptr [esp + 0x38]
        add ecx, edi
        push 0
        sub ecx, eax
        mov eax, dword ptr [esp + 0x38]
        push 1
        push edx
        mov edx, dword ptr [esp + 0x2c]
        push eax
        push edx
        push ecx
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_0042f900_17c
L_0042f900_17a:
        xor eax, eax
L_0042f900_17c:
        push 0x34
        mov dword ptr [esi + 0xd8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_0042f900_1f4
        call sink_00420b90
        mov edi, eax
        mov ebx, edx
        call sink_00420860
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x1c], edi
        call sink_004205a0
        mov ecx, eax
        mov eax, 0x66666667
        imul dword ptr [esp + 0x28]
        sar edx, 1
        mov eax, edx
        push 0
        shr eax, 0x1f
        add edx, eax
        push 0
        add ebx, edx
        mov edx, dword ptr [esp + 0x34]
        push ebp
        add ecx, edi
        push edx
        push ebx
        push ecx
        call sink_00420490
        push eax
        call sink_004204d0
        push eax
        call sink_00420600
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_0042f900_1f6
L_0042f900_1f4:
        xor eax, eax
L_0042f900_1f6:
        push 0x34
        mov dword ptr [esi + 0xc8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_0042f900_275
        call sink_00420b90
        mov edi, eax
        mov ebx, edx
        call sink_00420860
        mov ebp, eax
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x1c], edi
        call sink_004205a0
        lea ecx, [edi + ebp]
        push 0
        sub ecx, eax
        mov eax, 0x66666667
        imul dword ptr [esp + 0x2c]
        sar edx, 1
        mov eax, edx
        push 1
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esp + 0x3c]
        add ebx, edx
        mov edx, dword ptr [esp + 0x40]
        push edx
        push eax
        push ebx
        push ecx
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        mov ebp, dword ptr [esp + 0x30]
        jmp L_0042f900_277
L_0042f900_275:
        xor eax, eax
L_0042f900_277:
        push 0x34
        mov dword ptr [esi + 0xdc], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_0042f900_2f3
        call sink_00420b90
        mov edi, eax
        mov ebx, edx
        call sink_00420860
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x1c], edi
        call sink_004205a0
        mov edx, dword ptr [esp + 0x28]
        mov ecx, eax
        add edx, edx
        mov eax, 0x66666667
        imul edx
        sar edx, 1
        mov eax, edx
        push 0
        shr eax, 0x1f
        add edx, eax
        push 0
        add ebx, edx
        mov edx, dword ptr [esp + 0x34]
        push ebp
        add ecx, edi
        push edx
        push ebx
        push ecx
        call sink_00420490
        push eax
        call sink_004204d0
        push eax
        call sink_00420600
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_0042f900_2f5
L_0042f900_2f3:
        xor eax, eax
L_0042f900_2f5:
        push 0x34
        mov dword ptr [esi + 0xcc], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_0042f900_375
        call sink_00420b90
        mov edi, eax
        mov ebx, edx
        call sink_00420860
        mov ebp, eax
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x1c], edi
        call sink_004205a0
        lea ecx, [edi + ebp]
        push 0
        sub ecx, eax
        mov eax, dword ptr [esp + 0x2c]
        push 1
        lea edx, [eax + eax]
        mov eax, 0x66666667
        imul edx
        sar edx, 1
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esp + 0x3c]
        add ebx, edx
        mov edx, dword ptr [esp + 0x40]
        push edx
        push eax
        push ebx
        push ecx
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_0042f900_377
L_0042f900_375:
        xor eax, eax
L_0042f900_377:
        push 0x34
        mov dword ptr [esi + 0xe0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_0042f900_3f2
        call sink_00420b90
        mov edi, eax
        mov ebp, edx
        call sink_00420860
        mov dword ptr [esp + 0x24], eax
        mov ebx, edx
        mov dword ptr [esp + 0x24], edi
        call sink_004205a0
        mov ecx, eax
        lea ebx, [ebx + ebx*2]
        mov eax, 0x66666667
        push 0
        imul ebx
        sar edx, 1
        mov eax, edx
        push 0
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esp + 0x34]
        add ebp, edx
        mov edx, dword ptr [esp + 0x38]
        push edx
        add ecx, edi
        push eax
        push ebp
        push ecx
        call sink_00420490
        push eax
        call sink_004204d0
        push eax
        call sink_00420600
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_0042f900_3f4
L_0042f900_3f2:
        xor eax, eax
L_0042f900_3f4:
        push 0x34
        mov dword ptr [esi + 0xd0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_0042f900_473
        call sink_00420b90
        mov edi, eax
        mov ebp, edx
        call sink_00420860
        mov dword ptr [esp + 0x2c], eax
        mov ebx, edx
        mov dword ptr [esp + 0x24], edi
        call sink_004205a0
        mov ecx, dword ptr [esp + 0x2c]
        lea ebx, [ebx + ebx*2]
        add ecx, edi
        push 0
        sub ecx, eax
        mov eax, 0x66666667
        imul ebx
        sar edx, 1
        mov eax, edx
        push 1
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esp + 0x3c]
        add ebp, edx
        mov edx, dword ptr [esp + 0x40]
        push edx
        push eax
        push ebp
        push ecx
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_0042f900_475
L_0042f900_473:
        xor eax, eax
L_0042f900_475:
        mov dword ptr [esi + 0xe4], eax
        call sink_00420860
        mov ebx, eax
        mov eax, 0x66666667
        mov dword ptr [esp + 0x38], edx
        imul edx
        sar edx, 1
        mov ecx, edx
        push 0x34
        shr ecx, 0x1f
        add edx, ecx
        mov dword ptr [esp + 0x3c], 0
        mov ebp, edx
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_0042f900_4d9
        mov edx, dword ptr [esp + 0x38]
        push 0
        push 0
        push ebp
        push ebx
        xor eax, eax
        push edx
        push eax
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_004205e0
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_0042f900_4db
L_0042f900_4d9:
        xor eax, eax
L_0042f900_4db:
        mov dword ptr [esi + 0xd4], eax
        call sink_00420b90
        push edx
        push eax
        mov ecx, esi
        call sink_00430870
        lea eax, [esp + 0x14]
        lea ecx, [esp + 0x24]
        push eax
        lea edx, [esp + 0x30]
        push ecx
        lea eax, [esp + 0x3c]
        push edx
        push eax
        push 0xc
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [esi + 0xd4]
        add esp, 8
        push eax
        call sink_00431400
        lea ecx, [esp + 0x3c]
        push ecx
        mov ecx, esi
        call tiny_copy_a_004345d0
        mov edi, eax
        call sink_004205c0
        mov edx, dword ptr [edi + 4]
        sub edx, eax
        mov dword ptr [esp + 0x10], edx
        fild dword ptr [esp + 0x10]
        fsub dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x1c]
        call sink_004205c0
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x10], eax
        fild dword ptr [esp + 0x10]
        fsubr dword ptr [esp + 0x1c]
        call audio_stream_ftol_005a0f98
        push eax
        lea eax, [esp + 0x48]
        push eax
        mov ecx, esi
        call tiny_copy_a_004345d0
        mov ecx, dword ptr [eax + 4]
        push ecx
        mov ecx, esi
        mov edx, dword ptr [eax]
        push edx
        call sink_004340a0
        push 0xd
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x104], eax
        push 0xe
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x108], eax
        push 0xf
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x10c], eax
        push 0x10
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x110], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x3c
        ret
    }
}
}
