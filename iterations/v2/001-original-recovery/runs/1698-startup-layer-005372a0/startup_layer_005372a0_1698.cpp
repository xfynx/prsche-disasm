// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005372a0_1698.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_005372a0(int selector) {
    __asm {
        mov eax, dword ptr [esp + 4]
        sub esp, 0x10
        add eax, -2
        push ebx
        push esi
        xor ebx, ebx
        xor esi, esi
        cmp eax, 7
        ja L_005372a0_30f
        jmp dword ptr [eax*4 + jump_table_005375dc]
        cmp dword ptr [startup_mouse_access_005de758], 4
        jne L_005372a0_0e7
        push offset startup_mouse_slot1_0069e080
        lea ecx, [esp + 0x20]
        push offset startup_mouse_slot0_0069e07c
        push ecx
        call sink_00572770
        mov eax, dword ptr [startup_mouse_option9_005de760]
        add esp, 0xc
        cmp eax, ebx
        je L_005372a0_086
        mov edx, dword ptr [startup_mouse_wheel_0069e0a8]
        mov eax, dword ptr [startup_mouse_slot2_0069e084]
        mov ecx, dword ptr [render_driver_requested_c_0069e094]
        add eax, edx
        cmp eax, ecx
        mov edx, eax
        jg L_005372a0_068
        mov edx, ecx
L_005372a0_068:
        mov esi, dword ptr [render_driver_requested_f_0069e06c]
        cmp esi, edx
        jge L_005372a0_07a
        mov dword ptr [startup_mouse_slot2_0069e084], esi
        jmp L_005372a0_098
L_005372a0_07a:
        cmp eax, ecx
        jg L_005372a0_093
        mov dword ptr [startup_mouse_slot2_0069e084], ecx
        jmp L_005372a0_098
L_005372a0_086:
        mov ecx, dword ptr [startup_mouse_wheel_0069e0a8]
        mov eax, dword ptr [startup_mouse_slot2_0069e084]
        add eax, ecx
L_005372a0_093:
        mov dword ptr [startup_mouse_slot2_0069e084], eax
L_005372a0_098:
        mov eax, dword ptr [esp + 0x1c]
        mov esi, offset startup_mouse_mode_0069e078
        mov edx, eax
        mov ecx, eax
        and dl, 1
        mov byte ptr [data_0069e08b], bl
        neg dl
        sbb dl, dl
        and cl, 2
        and edx, 0x70
        mov dword ptr [startup_mouse_wheel_0069e0a8], ebx
        neg cl
        sbb cl, cl
        and al, 4
        and ecx, 0x70
        mov byte ptr [data_0069e088], dl
        neg al
        sbb al, al
        mov byte ptr [data_0069e089], cl
        and eax, 0x70
        mov byte ptr [data_0069e08a], al
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0x10
        ret
L_005372a0_0e7:
        mov eax, dword ptr [startup_mouse_device_0069e09c]
        lea edx, [esp + 8]
        push 0x10
        push edx
        push eax
        call input_poll_read_0056fce0
        add esp, 0xc
        test eax, eax
        je L_005372a0_133
        mov cl, byte ptr [data_0069e088]
        mov dl, byte ptr [data_0069e089]
        mov al, byte ptr [data_0069e08a]
        mov byte ptr [esp + 0x14], cl
        mov cl, byte ptr [data_0069e08b]
        mov dword ptr [esp + 8], ebx
        mov dword ptr [esp + 0xc], ebx
        mov dword ptr [esp + 0x10], ebx
        mov byte ptr [esp + 0x15], dl
        mov byte ptr [esp + 0x16], al
        mov byte ptr [esp + 0x17], cl
L_005372a0_133:
        mov edx, dword ptr [startup_mouse_device_0069e09c]
        push 8
        push edx
        call sink_00570080
        mov ecx, eax
        mov eax, dword ptr [esp + 0x18]
        cdq
        idiv ecx
        mov ecx, dword ptr [startup_mouse_option8_005de75c]
        add esp, 8
        cmp ecx, 3
        jne L_005372a0_176
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [esp + 0xc]
        mov dword ptr [startup_mouse_slot0_0069e07c], ecx
        mov dword ptr [startup_mouse_slot1_0069e080], edx
        mov dword ptr [startup_mouse_slot2_0069e084], eax
        jmp L_005372a0_25b
L_005372a0_176:
        mov ecx, dword ptr [startup_mouse_option9_005de760]
        mov edx, dword ptr [startup_mouse_slot0_0069e07c]
        cmp ecx, ebx
        mov ecx, dword ptr [esp + 8]
        je L_005372a0_1eb
        add ecx, edx
        mov edx, dword ptr [render_driver_requested_a_0069e08c]
        cmp ecx, edx
        mov esi, ecx
        jg L_005372a0_19a
        mov esi, edx
L_005372a0_19a:
        push edi
        mov edi, dword ptr [render_driver_requested_d_0069e070]
        cmp edi, esi
        jge L_005372a0_1d7
        mov dword ptr [startup_mouse_slot0_0069e07c], edi
L_005372a0_1ab:
        mov edx, dword ptr [esp + 0x10]
        mov ecx, dword ptr [startup_mouse_slot1_0069e080]
        add ecx, edx
        mov edx, dword ptr [render_driver_requested_b_0069e090]
        cmp ecx, edx
        mov esi, ecx
        jg L_005372a0_1c5
        mov esi, edx
L_005372a0_1c5:
        mov edi, dword ptr [render_driver_requested_e_0069e074]
        cmp edi, esi
        jge L_005372a0_207
        mov dword ptr [startup_mouse_slot1_0069e080], edi
        jmp L_005372a0_211
L_005372a0_1d7:
        cmp ecx, edx
        jle L_005372a0_1e3
        mov dword ptr [startup_mouse_slot0_0069e07c], ecx
        jmp L_005372a0_1ab
L_005372a0_1e3:
        mov dword ptr [startup_mouse_slot0_0069e07c], edx
        jmp L_005372a0_1ab
L_005372a0_1eb:
        add edx, ecx
        mov ecx, dword ptr [startup_mouse_slot1_0069e080]
        mov dword ptr [startup_mouse_slot0_0069e07c], edx
        mov edx, dword ptr [esp + 0xc]
        add ecx, edx
        mov dword ptr [startup_mouse_slot1_0069e080], ecx
        jmp L_005372a0_24d
L_005372a0_207:
        cmp ecx, edx
        jle L_005372a0_23a
        mov dword ptr [startup_mouse_slot1_0069e080], ecx
L_005372a0_211:
        mov ecx, dword ptr [startup_mouse_slot2_0069e084]
        pop edi
        add eax, ecx
        mov ecx, dword ptr [render_driver_requested_c_0069e094]
        cmp eax, ecx
        mov edx, eax
        jg L_005372a0_228
        mov edx, ecx
L_005372a0_228:
        mov esi, dword ptr [render_driver_requested_f_0069e06c]
        cmp esi, edx
        jge L_005372a0_242
        mov dword ptr [startup_mouse_slot2_0069e084], esi
        jmp L_005372a0_25b
L_005372a0_23a:
        mov dword ptr [startup_mouse_slot1_0069e080], edx
        jmp L_005372a0_211
L_005372a0_242:
        cmp eax, ecx
        jle L_005372a0_255
        mov dword ptr [startup_mouse_slot2_0069e084], eax
        jmp L_005372a0_25b
L_005372a0_24d:
        mov ecx, dword ptr [startup_mouse_slot2_0069e084]
        add ecx, eax
L_005372a0_255:
        mov dword ptr [startup_mouse_slot2_0069e084], ecx
L_005372a0_25b:
        mov dl, byte ptr [esp + 0x14]
        mov al, byte ptr [esp + 0x15]
        mov cl, byte ptr [esp + 0x16]
        mov esi, offset startup_mouse_mode_0069e078
        mov byte ptr [data_0069e088], dl
        mov dl, byte ptr [esp + 0x17]
        mov byte ptr [data_0069e089], al
        mov eax, esi
        pop esi
        mov byte ptr [data_0069e08a], cl
        mov byte ptr [data_0069e08b], dl
        pop ebx
        add esp, 0x10
        ret
        mov esi, dword ptr [startup_mouse_access_005de758]
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0x10
        ret
        mov esi, dword ptr [startup_mouse_option8_005de75c]
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0x10
        ret
        mov esi, dword ptr [startup_mouse_option9_005de760]
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0x10
        ret
        cmp dword ptr [startup_directinput_0069e098], ebx
        jne L_005372a0_2eb
        push offset data_005bb7d4
        mov dword ptr [shared_runtime_word_005deb74], 0x5bb728
        mov dword ptr [shared_runtime_word_005deb78], 0x25d
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0x10
        ret
L_005372a0_2eb:
        mov eax, dword ptr [startup_mouse_device_0069e09c]
        push offset data_0069de50
        push eax
        call input_caps_0056fdb0
        add esp, 8
        test eax, eax
        jne L_005372a0_331
        mov esi, offset data_0069de50
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0x10
        ret
L_005372a0_30f:
        push offset data_005bb7b8
        mov dword ptr [shared_runtime_word_005deb74], 0x5bb728
        mov dword ptr [shared_runtime_word_005deb78], 0x269
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
L_005372a0_331:
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0x10
        ret
    }
}
}
