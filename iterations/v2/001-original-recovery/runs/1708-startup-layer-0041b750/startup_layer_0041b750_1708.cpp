// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041b750_1708.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0041b750(void*,void*) {
    __asm {
        sub esp, 0x14
        mov eax, dword ptr [data_005b2934]
        push ebx
        push ebp
        push esi
        xor ebx, ebx
        push edi
        push ebx
        push ebx
        mov esi, ecx
        push ebx
        mov ecx, dword ptr [data_005b2930]
        push offset data_005ccaa0
        push offset application_object_heap_name_005e8e50
        push eax
        push ecx
        mov ecx, esi
        call sink_0041a510
        mov byte ptr [esi + 0x170], bl
        mov byte ptr [esi + 0x171], bl
        mov dword ptr [esi], 0x5b2944
        mov eax, dword ptr [render_display_actual_width_00619784]
        fild dword ptr [data_005b292c]
        cdq
        fmul qword ptr [data_005b2938]
        sub eax, edx
        mov edi, eax
        mov eax, dword ptr [data_005b2930]
        cdq
        fst dword ptr [esp + 0x10]
        fmul dword ptr [audio_adpcm_scale_005b2608]
        sub eax, edx
        sar edi, 1
        sar eax, 1
        sub edi, eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        sub eax, edx
        add edi, 0x14
        sar eax, 1
        mov dword ptr [esp + 0x18], eax
        fstp dword ptr [esp + 0x14]
        fild dword ptr [esp + 0x18]
        fsub dword ptr [esp + 0x14]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_0cc
        mov edx, dword ptr [data_005cc950]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_0ce
L_0041b750_0cc:
        xor eax, eax
L_0041b750_0ce:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x120], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_119
        mov ecx, dword ptr [data_005cc950 + 4]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_11b
L_0041b750_119:
        xor eax, eax
L_0041b750_11b:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x124], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_166
        mov edx, dword ptr [data_005cc950 + 8]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_168
L_0041b750_166:
        xor eax, eax
L_0041b750_168:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x128], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_1b3
        mov ecx, dword ptr [data_005cc950 + 12]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_1b5
L_0041b750_1b3:
        xor eax, eax
L_0041b750_1b5:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x12c], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_200
        mov edx, dword ptr [data_005cc950 + 40]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_202
L_0041b750_200:
        xor eax, eax
L_0041b750_202:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x130], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_24d
        mov ecx, dword ptr [data_005cc950 + 44]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_24f
L_0041b750_24d:
        xor eax, eax
L_0041b750_24f:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x134], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_29a
        mov edx, dword ptr [data_005cc950 + 48]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_29c
L_0041b750_29a:
        xor eax, eax
L_0041b750_29c:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x138], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        push 0x104
        mov ebp, eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_2e3
        mov ecx, dword ptr [data_005cc950 + 52]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_2e5
L_0041b750_2e3:
        xor eax, eax
L_0041b750_2e5:
        mov dword ptr [esi + 0x13c], eax
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        sub eax, edx
        mov edi, eax
        mov eax, dword ptr [data_005b2928]
        cdq
        sub eax, edx
        sar edi, 1
        sar eax, 1
        sub edi, eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x18], eax
        fild dword ptr [esp + 0x18]
        fsub dword ptr [esp + 0x14]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_356
        mov edx, dword ptr [data_005cc950 + 16]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_358
L_0041b750_356:
        xor eax, eax
L_0041b750_358:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x140], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_3a3
        mov ecx, dword ptr [data_005cc950 + 20]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_3a5
L_0041b750_3a3:
        xor eax, eax
L_0041b750_3a5:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x144], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_3f0
        mov edx, dword ptr [data_005cc950 + 24]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_3f2
L_0041b750_3f0:
        xor eax, eax
L_0041b750_3f2:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x148], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_43d
        mov ecx, dword ptr [data_005cc950 + 28]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_43f
L_0041b750_43d:
        xor eax, eax
L_0041b750_43f:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x14c], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_48a
        mov edx, dword ptr [data_005cc950 + 32]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_48c
L_0041b750_48a:
        xor eax, eax
L_0041b750_48c:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x150], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_4d7
        mov ecx, dword ptr [data_005cc950 + 36]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_4d9
L_0041b750_4d7:
        xor eax, eax
L_0041b750_4d9:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x154], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_524
        mov edx, dword ptr [data_005cc950 + 56]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_526
L_0041b750_524:
        xor eax, eax
L_0041b750_526:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x158], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        push 0x104
        mov ebp, eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_56d
        mov ecx, dword ptr [data_005cc950 + 60]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_56f
L_0041b750_56d:
        xor eax, eax
L_0041b750_56f:
        mov dword ptr [esi + 0x15c], eax
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        sub eax, edx
        mov ecx, dword ptr [data_005b2928]
        mov edi, eax
        mov eax, dword ptr [data_005b2930]
        cdq
        sub eax, edx
        sar edi, 1
        sar eax, 1
        add edi, eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        sub eax, edx
        sub edi, ecx
        sar eax, 1
        mov dword ptr [esp + 0x18], eax
        sub edi, 0x14
        fild dword ptr [esp + 0x18]
        fsub dword ptr [esp + 0x14]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x158
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_5e5
        mov edx, dword ptr [data_005b292c]
        mov ecx, dword ptr [data_005b2928]
        push 2
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_00430c30
        jmp L_0041b750_5e7
L_0041b750_5e5:
        xor eax, eax
L_0041b750_5e7:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x160], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x158
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_62c
        mov edx, dword ptr [data_005b292c]
        mov ecx, dword ptr [data_005b2928]
        push 3
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_00430c30
        jmp L_0041b750_62e
L_0041b750_62c:
        xor eax, eax
L_0041b750_62e:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x164], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x24], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_679
        mov edx, dword ptr [data_005cc950 + 64]
        mov ecx, dword ptr [data_005b292c]
        push ebx
        push edx
        mov edx, dword ptr [data_005b2928]
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_67b
L_0041b750_679:
        xor eax, eax
L_0041b750_67b:
        fild dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x168], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        push 0x104
        mov ebp, eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041b750_6c2
        mov ecx, dword ptr [data_005cc950 + 68]
        mov edx, dword ptr [data_005b292c]
        push ebx
        push ecx
        mov ecx, dword ptr [data_005b2928]
        push edx
        push ecx
        push ebp
        push edi
        mov ecx, eax
        call sink_0041b140
        jmp L_0041b750_6c4
L_0041b750_6c2:
        xor eax, eax
L_0041b750_6c4:
        mov dword ptr [esi + 0x16c], eax
        mov eax, esi
        pop edi
        pop esi
        mov byte ptr [data_00657e21], bl
        mov byte ptr [data_00657e20], bl
        mov byte ptr [data_00657e2c], bl
        pop ebp
        pop ebx
        add esp, 0x14
        ret
    }
}
}
