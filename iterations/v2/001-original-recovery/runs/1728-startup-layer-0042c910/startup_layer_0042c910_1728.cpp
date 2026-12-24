// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042c910_1728.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042c910(void*,void*,std::uint32_t) {
    __asm {
        mov eax, dword ptr [data_0060cb4c]
        push ebx
        push ebp
        push esi
        push edi
        push 1
        push 0
        mov esi, ecx
        mov ecx, dword ptr [data_0060cb48]
        push 1
        mov edx, dword ptr [esi + 0x168]
        push 0
        push 0
        push eax
        mov eax, dword ptr [esi + 0x164]
        push ecx
        push edx
        push eax
        mov ecx, esi
        call sink_00433f90
        mov cl, byte ptr [esp + 0x14]
        mov dword ptr [esi + 0x174], 0
        mov byte ptr [esi + 0x178], 0
        mov byte ptr [esi + 0x198], cl
        mov byte ptr [esi + 0x199], 0
        mov dword ptr [esi], 0x5b2f3c
        mov edx, dword ptr [data_0060cb4c]
        mov eax, dword ptr [data_0060cb48]
        push 0
        push edx
        push eax
        mov ecx, esi
        call sink_0042def0
        push 0x10c
        call startup_network_allocate_0059ef90
        mov ecx, eax
        add esp, 4
        test ecx, ecx
        je L_0042c910_0db
        mov eax, dword ptr [data_005b2ef0]
        mov ebx, dword ptr [data_005b2ef0 + 0x8]
        mov edi, dword ptr [esi + 0x12c]
        sub eax, ebx
        cdq
        sub eax, edx
        mov edx, dword ptr [data_005b2ef0 + 0xc]
        sar eax, 1
        mov ebp, dword ptr [esi + 0x130]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, edx
        push 0
        cdq
        sub eax, edx
        mov edx, dword ptr [data_005b2ef0 + 0xc]
        sar eax, 1
        push 1
        push 0
        lea ebp, [eax + ebp + 1]
        push edx
        push ebx
        push ebp
        push edi
        push 0
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_0dd
L_0042c910_0db:
        xor eax, eax
L_0042c910_0dd:
        mov dword ptr [esi + 0xc4], eax
        mov al, byte ptr [esp + 0x14]
        test al, al
        push 0x10c
        jne L_0042c910_15a
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_1c0
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x10]
        mov edi, dword ptr [esi + 0x13c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x14]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x140]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 1
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_1c2
L_0042c910_15a:
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_1c0
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x10]
        mov edi, dword ptr [esi + 0x13c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x14]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x140]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 0xa
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_1c2
L_0042c910_1c0:
        xor eax, eax
L_0042c910_1c2:
        push 0x10c
        mov dword ptr [esi + 0xc8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_233
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x40]
        mov edi, dword ptr [esi + 0x13c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x44]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x140]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 0xb
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_235
L_0042c910_233:
        xor eax, eax
L_0042c910_235:
        push 0x10c
        mov dword ptr [esi + 0xcc], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_2a6
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x18]
        mov edi, dword ptr [esi + 0x144]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x1c]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x148]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 2
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_2a8
L_0042c910_2a6:
        xor eax, eax
L_0042c910_2a8:
        push 0x10c
        mov dword ptr [esi + 0xd0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_319
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x20]
        mov edi, dword ptr [esi + 0x134]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x24]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x138]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 3
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_31b
L_0042c910_319:
        xor eax, eax
L_0042c910_31b:
        push 0x10c
        mov dword ptr [esi + 0xd4], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_38c
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x28]
        mov edi, dword ptr [esi + 0x14c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x2c]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x150]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 5
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_38e
L_0042c910_38c:
        xor eax, eax
L_0042c910_38e:
        push 0x10c
        mov dword ptr [esi + 0xd8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_3ff
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x28]
        mov edi, dword ptr [esi + 0x14c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x2c]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x150]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 6
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_401
L_0042c910_3ff:
        xor eax, eax
L_0042c910_401:
        push 0x10c
        mov dword ptr [esi + 0xdc], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_472
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x28]
        mov edi, dword ptr [esi + 0x14c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x2c]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x150]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 7
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_474
L_0042c910_472:
        xor eax, eax
L_0042c910_474:
        push 0x10c
        mov dword ptr [esi + 0xe0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_4e5
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x28]
        mov edi, dword ptr [esi + 0x14c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x2c]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x150]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 8
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_4e7
L_0042c910_4e5:
        xor eax, eax
L_0042c910_4e7:
        push 0x10c
        mov dword ptr [esi + 0xe4], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_558
        mov eax, dword ptr [data_005b2ef0]
        mov ecx, dword ptr [data_005b2ef0 + 0x30]
        mov edi, dword ptr [esi + 0x154]
        sub eax, ecx
        cdq
        mov ebx, dword ptr [data_005b2ef0 + 0x34]
        sub eax, edx
        sar eax, 1
        mov ebp, dword ptr [esi + 0x158]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ebx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ebx
        lea ebp, [eax + ebp + 1]
        push ecx
        mov ecx, dword ptr [esp + 0x2c]
        push ebp
        push edi
        push 4
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_55a
L_0042c910_558:
        xor eax, eax
L_0042c910_55a:
        push 0x10c
        mov dword ptr [esi + 0xe8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x14], eax
        test eax, eax
        je L_0042c910_5cb
        mov eax, dword ptr [data_005b2ef0]
        mov ebp, dword ptr [data_005b2ef0 + 0x38]
        mov edi, dword ptr [esi + 0x15c]
        sub eax, ebp
        cdq
        mov ecx, dword ptr [data_005b2ef0 + 0x3c]
        sub eax, edx
        sar eax, 1
        mov ebx, dword ptr [esi + 0x160]
        push 0
        lea edi, [eax + edi + 1]
        mov eax, dword ptr [data_005b2ef0 + 0x4]
        sub eax, ecx
        push 0
        cdq
        sub eax, edx
        push 1
        sar eax, 1
        push 0
        push ecx
        mov ecx, dword ptr [esp + 0x28]
        lea ebx, [eax + ebx + 1]
        push ebp
        push ebx
        push edi
        push 9
        push offset application_audio_replay_text_005cce90
        call callee_00422df0
        jmp L_0042c910_5cd
L_0042c910_5cb:
        xor eax, eax
L_0042c910_5cd:
        mov ecx, dword ptr [esi + 0xc4]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        mov dword ptr [esi + 0xec], eax
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xc8]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xcc]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xd0]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xd4]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xd8]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xdc]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xe0]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xe4]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xe8]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0xec]
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        push 0xfffab400
        call sink_00423d70
        push 0x34
        xor ebx, ebx
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_0042c910_75e
        push ebp
        xor eax, eax
        push ebp
        push eax
        push eax
        push ebp
        push ebx
        call sink_00420490
        push eax
        push 0xff000000
        call sink_00420600
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_0042c910_760
L_0042c910_75e:
        xor eax, eax
L_0042c910_760:
        mov dword ptr [esi + 0x128], eax
        xor eax, eax
        lea ecx, [esi + 0x108]
L_0042c910_76e:
        mov byte ptr [esi + eax + 0x100], 0
        mov dword ptr [ecx], 0
        inc eax
        add ecx, 4
        cmp eax, 8
        jl L_0042c910_76e
        mov eax, dword ptr [esi + 0xd8]
        mov ecx, dword ptr [esi + 0xdc]
        mov edx, dword ptr [esi + 0xe0]
        mov dword ptr [esi + 0xf0], eax
        mov eax, dword ptr [esi + 0xe4]
        mov dword ptr [esi + 0x174], 5
        mov dword ptr [esi + 0xfc], eax
        mov dword ptr [esi + 0xf4], ecx
        mov dword ptr [esi + 0xf8], edx
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 4
    }
}
}
