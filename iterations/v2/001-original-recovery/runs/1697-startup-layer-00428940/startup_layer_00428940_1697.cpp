// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00428940_1697.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00428940(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x24
        push ebx
        push ebp
        push esi
        push edi
        push 0
        push 1
        push 1
        mov esi, ecx
        push 0x46d7
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        push eax
        push 0x46d6
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2c70]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b2c74]
        push eax
        push ecx
        mov ecx, esi
        call sink_0041a510
        lea edx, [esp + 0x2c]
        mov ecx, esi
        push edx
        mov dword ptr [esi + 0x140], 0
        mov byte ptr [esi + 0x148], 0
        mov dword ptr [esi], 0x5b2c88
        call tiny_copy_a_004345d0
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x24], ecx
        mov ecx, esi
        mov edx, dword ptr [eax + 4]
        lea eax, [esp + 0x2c]
        push eax
        mov dword ptr [esp + 0x2c], edx
        call sink_0041b100
        mov ecx, eax
        mov ebp, 0x40
        push 0x10c
        mov ebx, 0x36
        mov eax, dword ptr [ecx]
        add eax, 0x14
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x30], eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        mov dword ptr [esp + 0x34], edx
        cdq
        sub eax, edx
        mov edi, eax
        sar edi, 1
        sub edi, ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00428940_0e7
        mov ecx, dword ptr [esp + 0x2c]
        mov edx, dword ptr [data_00657838]
        push 1
        push 0
        push 0
        push 0
        push ebp
        push ebx
        push edi
        push ecx
        push edx
        push offset data_005ccd48
        mov ecx, eax
        call callee_00422df0
        jmp L_00428940_0e9
L_00428940_0e7:
        xor eax, eax
L_00428940_0e9:
        mov dword ptr [esi + 0x120], eax
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        sub eax, edx
        push 0x104
        mov ebx, eax
        mov eax, dword ptr [data_005b2c78]
        cdq
        sub eax, edx
        sar ebx, 1
        sar eax, 1
        sub ebx, eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        sub eax, edx
        mov ebp, eax
        mov eax, dword ptr [data_005b2c7c]
        sar ebp, 1
        lea ecx, [eax*4]
        mov eax, dword ptr [esp + 0x2c]
        cdq
        sub eax, edx
        sub ebp, ecx
        sar eax, 1
        add ebp, eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_00428940_171
        push 1
        push 0x46bd
        call callee_0041e160
        push eax
        call callee_00536da0
        mov edx, dword ptr [data_005b2c7c]
        add esp, 8
        mov ecx, dword ptr [esp + 0x18]
        push eax
        mov eax, dword ptr [data_005b2c78]
        push edx
        push eax
        push ebp
        push ebx
        call sink_0041b140
        jmp L_00428940_173
L_00428940_171:
        xor eax, eax
L_00428940_173:
        push 0xc
        mov dword ptr [esi + 0x124], eax
        call startup_network_allocate_0059ef90
        xor ebp, ebp
        add esp, 4
        cmp eax, ebp
        je L_00428940_193
        mov dword ptr [eax], ebp
        mov dword ptr [eax + 4], ebp
        mov dword ptr [eax + 8], ebp
        jmp L_00428940_195
L_00428940_193:
        xor eax, eax
L_00428940_195:
        push 0x34
        mov dword ptr [esi + 0x128], eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        cmp ebx, ebp
        je L_00428940_1cd
        push ebp
        xor eax, eax
        push ebp
        push eax
        push eax
        push eax
        push ebp
        call sink_00420490
        push eax
        push 0xff000000
        call sink_00420600
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_00428940_1cf
L_00428940_1cd:
        xor eax, eax
L_00428940_1cf:
        mov dword ptr [esi + 0x12c], eax
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        sub eax, edx
        push 0x34
        mov ecx, eax
        mov eax, dword ptr [esp + 0x28]
        cdq
        and edx, 3
        add eax, edx
        sar ecx, 1
        sar eax, 2
        sub ecx, eax
        mov dword ptr [esi + 0x130], ecx
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        sub eax, edx
        mov dword ptr [esi + 0x138], ebp
        mov ecx, eax
        mov eax, dword ptr [esp + 0x2c]
        cdq
        and edx, 3
        mov dword ptr [esi + 0x13c], ebp
        mov ebp, dword ptr [esp + 0x30]
        add eax, edx
        sar ecx, 1
        sar eax, 2
        sub ecx, eax
        mov dword ptr [esp + 0x28], ebp
        mov dword ptr [esi + 0x134], ecx
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_00428940_25e
        push 0
        xor eax, eax
        push 0
        push eax
        push eax
        push edi
        push ebp
        push 0xcc000000
        push 0xcc000000
        call sink_00420600
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_00428940_260
L_00428940_25e:
        xor eax, eax
L_00428940_260:
        mov dword ptr [esi + 0x144], eax
        lea edx, [esp + 0x18]
        lea eax, [esp + 0x10]
        push edx
        push eax
        mov eax, dword ptr [data_00657838]
        lea ecx, [esp + 0x24]
        lea edx, [esp + 0x28]
        push ecx
        add eax, 0x4700
        push edx
        push eax
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [esi + 0x144]
        add esp, 8
        push eax
        call sink_00431400
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [data_005b2c80]
        fnstsw ax
        test ah, 1
        jne L_00428940_2bc
        mov byte ptr [esi + 0x148], 1
        lea eax, [ebp + 2]
        jmp L_00428940_2d5
L_00428940_2bc:
        fld dword ptr [data_005b2c80]
        fsub dword ptr [esp + 0x10]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fiadd dword ptr [esp + 0x2c]
        call audio_stream_ftol_005a0f98
L_00428940_2d5:
        mov ecx, dword ptr [esi + 0x144]
        add edi, 0x42
        push edi
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        push 0
        call sink_005a17eb
        push eax
        call render_seed_prng_seed_00538110
        add esp, 8
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x24
        ret
    }
}
}
