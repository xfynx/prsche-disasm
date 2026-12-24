// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048e1a0_1566.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall application_network_change_0048e1a0(void* receiver, void* unused_edx, std::uint32_t mode, std::uint32_t first, std::uint32_t second) {
    __asm {
        push ecx
        mov eax, dword ptr [application_core_address_00628c70]
        push ebx
        xor ebx, ebx
        push ebp
        push esi
        cmp eax, ebx
        push edi
        mov esi, ecx
        je L_0048e1a0_545
        mov edi, dword ptr [esp + 0x18]
        cmp edi, ebx
        jne L_0048e1a0_02d
        cmp dword ptr [eax], ebx
        je L_0048e1a0_545
        mov ebp, 1
        jmp L_0048e1a0_05b
L_0048e1a0_02d:
        mov ebp, 1
        cmp edi, ebp
        jne L_0048e1a0_041
        cmp dword ptr [eax + 4], ebx
        je L_0048e1a0_545
        jmp L_0048e1a0_05b
L_0048e1a0_041:
        cmp edi, 2
        jne L_0048e1a0_545
        push ebx
        call network_environment_0055eb70
        add esp, 4
        test eax, eax
        je L_0048e1a0_545
L_0048e1a0_05b:
        mov ecx, esi
        call callee_0048dbe0
        cmp edi, ebx
        jne L_0048e1a0_1b1
        cmp byte ptr [esi + 0xc1], bl
        je L_0048e1a0_0bf
        cmp byte ptr [esi + 0x106], bl
        je L_0048e1a0_0bf
        mov ecx, dword ptr [esi + 0x25c]
        mov eax, dword ptr [ecx]
        cmp eax, ecx
        je L_0048e1a0_545
        mov edx, dword ptr [esp + 0x1c]
L_0048e1a0_08e:
        mov edi, dword ptr [eax + 8]
        cmp dword ptr [edi + 0xb0], edx
        je L_0048e1a0_0a7
        mov eax, dword ptr [eax]
        cmp eax, ecx
        jne L_0048e1a0_08e
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
L_0048e1a0_0a7:
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esi + 0x24], 3
        mov eax, dword ptr [eax + 8]
        push eax
        call callee_0048ac70
        jmp L_0048e1a0_213
L_0048e1a0_0bf:
        mov ecx, esi
        call network_lifecycle_reset_0048e9c0
        mov edi, dword ptr [esi + 0x10]
        mov edx, dword ptr [edi]
        push edx
        call heap_enter_005322b0
        push 0x14
        call startup_network_allocate_0059ef90
        add esp, 8
        cmp eax, ebx
        je L_0048e1a0_118
        mov ecx, dword ptr [application_core_address_00628c70]
        cmp ecx, ebx
        je L_0048e1a0_0ee
        add ecx, 0x2c
        jmp L_0048e1a0_0f3
L_0048e1a0_0ee:
        mov ecx, 0x5d07a0
L_0048e1a0_0f3:
        mov edx, dword ptr [esi]
        push ebx
        push 0x5e8e50
        push ecx
        lea ecx, [esi + 0xa8]
        push ecx
        push 0x5d079c
        push esi
        push 0x48f040
        push edx
        mov ecx, eax
        call network_client_construct_0048aa10
        jmp L_0048e1a0_11a
L_0048e1a0_118:
        xor eax, eax
L_0048e1a0_11a:
        push 8
        mov dword ptr [esi + 8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0048e1a0_135
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax], ecx
        jmp L_0048e1a0_137
L_0048e1a0_135:
        xor eax, eax
L_0048e1a0_137:
        mov ecx, dword ptr [esi + 0x18]
        mov dword ptr [esi + 0xc], eax
        mov byte ptr [esi + 0xc1], 1
        mov dword ptr [esi + 0x28], ebx
        mov dword ptr [esi + 0x24], ebx
        mov byte ptr [esi + 0xc0], bl
        mov byte ptr [esi + 0xc6], bl
        mov byte ptr [esi + 0xbf], bl
        mov dword ptr [esi + 0xe0], ebx
        mov byte ptr [esi + 0xc2], bl
        call network_lifecycle_tick_count_0048a9a0
        shl eax, 5
        push 0x48ee90
        mov dword ptr [esi + 0x1c], eax
        mov dword ptr [esi + 0x24], ebp
        call clock_worker_register_callback_00560140
        mov ecx, dword ptr [esi + 8]
        add esp, 4
        mov byte ptr [esi + 0x106], 1
        call callee_0048ac50
        call dword ptr [data_005b2080]
        mov dword ptr [esi + 0x148], eax
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 4
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
L_0048e1a0_1b1:
        cmp edi, ebp
        jne L_0048e1a0_390
        mov edi, dword ptr [esp + 0x20]
        cmp edi, ebx
        jne L_0048e1a0_250
        mov eax, dword ptr [application_core_address_00628c70]
        cmp eax, ebx
        je L_0048e1a0_545
        cmp dword ptr [eax + 8], ebx
        je L_0048e1a0_545
        cmp byte ptr [eax + 0xbf], bl
        jne L_0048e1a0_545
        cmp byte ptr [eax + 0xbe], bl
        je L_0048e1a0_545
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esi + 0xc]
        push ebx
        push ebx
        push 0x80000000
        push eax
        push 0xb6
        call application_network_message_0048c870
        mov byte ptr [esi + 0xc6], 1
L_0048e1a0_213:
        cmp dword ptr [data_00657aa4], ebp
        jne L_0048e1a0_545
        cmp dword ptr [esi + 0x14], ebx
        jne L_0048e1a0_545
        push 0x74
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0048e1a0_540
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, eax
        call callee_004931c0
        mov dword ptr [esi + 0x14], eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
L_0048e1a0_250:
        mov ecx, esi
        call network_lifecycle_reset_0048e9c0
        mov ebp, dword ptr [esi + 0x10]
        mov edx, dword ptr [ebp]
        push edx
        call heap_enter_005322b0
        call callee_0048c4d0
        push 0x14
        mov byte ptr [esi + 0xc7], 1
        call startup_network_allocate_0059ef90
        add esp, 8
        cmp eax, ebx
        je L_0048e1a0_2b8
        mov ecx, dword ptr [application_core_address_00628c70]
        cmp ecx, ebx
        je L_0048e1a0_28c
        add ecx, 0x2c
        jmp L_0048e1a0_291
L_0048e1a0_28c:
        mov ecx, 0x5d07a0
L_0048e1a0_291:
        lea edx, [esi + 0x98]
        push ebx
        push edx
        push ecx
        lea ecx, [esi + 0xa8]
        lea edx, [esi + 0x58]
        push ecx
        mov ecx, dword ptr [esi + 4]
        push edx
        push esi
        push 0x48f040
        push ecx
        mov ecx, eax
        call network_client_construct_0048aa10
        jmp L_0048e1a0_2ba
L_0048e1a0_2b8:
        xor eax, eax
L_0048e1a0_2ba:
        push 8
        mov dword ptr [esi + 8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0048e1a0_2d5
        mov edx, dword ptr [esi + 8]
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax], edx
        jmp L_0048e1a0_2d7
L_0048e1a0_2d5:
        xor eax, eax
L_0048e1a0_2d7:
        mov ecx, dword ptr [esi + 0x18]
        mov dword ptr [esi + 0xc], eax
        mov byte ptr [esi + 0xc1], bl
        mov dword ptr [esi + 0x24], ebx
        mov byte ptr [esi + 0xc0], bl
        mov byte ptr [esi + 0xc6], bl
        mov byte ptr [esi + 0xbf], bl
        mov dword ptr [esi + 0xe0], ebx
        mov byte ptr [esi + 0xc2], bl
        call network_lifecycle_tick_count_0048a9a0
        shl eax, 5
        push 0x48ee90
        mov dword ptr [esi + 0x1c], eax
        mov dword ptr [esi + 0x24], 3
        call clock_worker_register_callback_00560140
        mov ecx, dword ptr [esi + 8]
        add esp, 4
        mov byte ptr [esi + 0x106], 1
        mov eax, dword ptr [network_connection_port_005b4990]
        push eax
        push edi
        call network_client_connect_0048ac90
        cmp dword ptr [data_00657aa4], 1
        jne L_0048e1a0_37c
        cmp dword ptr [esi + 0x14], ebx
        jne L_0048e1a0_37c
        push 0x74
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0048e1a0_377
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, eax
        call callee_004931c0
        mov dword ptr [esi + 0x14], eax
        mov edx, dword ptr [ebp]
        push edx
        call heap_leave_005322c0
        add esp, 4
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
L_0048e1a0_377:
        xor eax, eax
        mov dword ptr [esi + 0x14], eax
L_0048e1a0_37c:
        mov edx, dword ptr [ebp]
        push edx
        call heap_leave_005322c0
        add esp, 4
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
L_0048e1a0_390:
        cmp edi, 2
        jne L_0048e1a0_545
        mov ebp, dword ptr [esp + 0x20]
        mov ecx, esi
        cmp ebp, ebx
        jne L_0048e1a0_43c
        call network_lifecycle_reset_0048e9c0
        push ebx
        mov dword ptr [esp + 0x20], ebx
        call network_environment_0055eb70
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_0048e1a0_42d
L_0048e1a0_3bf:
        push 0x44
        call startup_network_allocate_0059ef90
        mov ebp, eax
        add esp, 4
        cmp ebp, ebx
        je L_0048e1a0_3e5
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [edi + 8]
        push eax
        push ecx
        mov ecx, ebp
        call callee_0048c840
        mov dword ptr [esp + 0x20], ebp
        jmp L_0048e1a0_3e9
L_0048e1a0_3e5:
        mov dword ptr [esp + 0x20], ebx
L_0048e1a0_3e9:
        lea edx, [esp + 0x20]
        lea eax, [esp + 0x18]
        lea edi, [esi + 0x254]
        push edx
        push eax
        mov ecx, edi
        call network_member_end_00529050
        push ecx
        mov ecx, esp
        push eax
        call network_member_copy_0050e140
        lea ecx, [esp + 0x18]
        push ecx
        mov ecx, edi
        call network_member_insert_004937f0
        mov eax, dword ptr [esp + 0x1c]
        inc eax
        push eax
        mov dword ptr [esp + 0x20], eax
        call network_environment_0055eb70
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        jne L_0048e1a0_3bf
L_0048e1a0_42d:
        mov dword ptr [esi + 0x28], 2
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
L_0048e1a0_43c:
        call network_lifecycle_reset_0048e9c0
        push 0x14
        mov dword ptr [esi + 0x28], 2
        call startup_network_allocate_0059ef90
        mov edi, dword ptr [esp + 0x20]
        add esp, 4
        cmp eax, ebx
        je L_0048e1a0_492
        mov ecx, dword ptr [application_core_address_00628c70]
        cmp ecx, ebx
        je L_0048e1a0_469
        add ecx, 0x2c
        jmp L_0048e1a0_46e
L_0048e1a0_469:
        mov ecx, 0x5d07a0
L_0048e1a0_46e:
        push edi
        push 0x5e8e50
        lea edx, [esi + 0xa8]
        push ecx
        push edx
        push 0x5d079c
        push esi
        push 0x48f040
        push 1
        mov ecx, eax
        call network_client_construct_0048aa10
        jmp L_0048e1a0_494
L_0048e1a0_492:
        xor eax, eax
L_0048e1a0_494:
        push 8
        mov dword ptr [esi + 8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0048e1a0_4af
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax], ecx
        jmp L_0048e1a0_4b1
L_0048e1a0_4af:
        xor eax, eax
L_0048e1a0_4b1:
        mov ecx, dword ptr [esi + 0x18]
        mov dword ptr [esi + 0xc], eax
        mov byte ptr [esi + 0xc1], bl
        mov dword ptr [esi + 0x24], ebx
        mov byte ptr [esi + 0xc0], bl
        mov byte ptr [esi + 0xc6], bl
        mov byte ptr [esi + 0xbf], bl
        mov dword ptr [esi + 0xe0], ebx
        mov byte ptr [esi + 0xc2], bl
        call network_lifecycle_tick_count_0048a9a0
        shl eax, 5
        push 0x48ee90
        mov dword ptr [esi + 0x1c], eax
        mov dword ptr [esi + 0x24], 3
        call clock_worker_register_callback_00560140
        mov ecx, dword ptr [esi + 8]
        add esp, 4
        mov byte ptr [esi + 0x106], 1
        push edi
        push ebp
        call network_client_connect_0048ac90
        cmp dword ptr [data_00657aa4], 1
        jne L_0048e1a0_545
        cmp dword ptr [esi + 0x14], ebx
        jne L_0048e1a0_545
        push 0x74
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0048e1a0_540
        mov edx, dword ptr [esi + 0xc]
        mov ecx, eax
        push edx
        call callee_004931c0
        mov dword ptr [esi + 0x14], eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
L_0048e1a0_540:
        xor eax, eax
        mov dword ptr [esi + 0x14], eax
L_0048e1a0_545:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
    }
}
}
