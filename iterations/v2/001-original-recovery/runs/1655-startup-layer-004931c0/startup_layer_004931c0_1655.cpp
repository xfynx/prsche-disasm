// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004931c0_1655.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004931c0(void*, void*, unsigned int) {
    __asm {
        push ebx
        push esi
        xor ebx, ebx
        push edi
        push ebx
        mov esi, ecx
        push 0x18
        call application_context_member_storage_004211d0
        mov dword ptr [esi], eax
        mov dword ptr [eax], eax
        mov eax, dword ptr [esi]
        push ebx
        push 0xc
        mov dword ptr [eax + 4], eax
        call application_context_member_storage_004211d0
        mov dword ptr [esi + 4], eax
        mov dword ptr [eax], eax
        mov eax, dword ptr [esi + 4]
        mov dword ptr [eax + 4], eax
        mov dword ptr [esi + 8], ebx
        mov dword ptr [esi + 0xc], ebx
        mov byte ptr [esi + 0x10], bl
        call heap_lock_create_005321f0
        mov dword ptr [esi + 0x14], eax
        mov eax, dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x18], eax
        mov dword ptr [esi + 0x1c], ebx
        mov dword ptr [esi + 0x24], ebx
        mov byte ptr [esi + 0x28], bl
        mov ecx, dword ptr [esi + 0x14]
        push ecx
        call heap_enter_005322b0
        mov dword ptr [network_lifecycle_member_00628c7c], esi
        push 0x14
        mov byte ptr [esi + 0x29], 0xc1
        mov byte ptr [esi + 0x2a], bl
        call audio_stream_storage_bytes_005611e0
        mov edi, eax
        push 0x10
        push edi
        push offset data_005d0b40
        call allocate_00531ca0
        push edi
        push eax
        push ebx
        push offset LAB_00493570
        mov dword ptr [esi + 0x20], eax
        call audio_stream_construct_00561200
        push offset LAB_00493320
        mov dword ptr [esi + 8], eax
        call audio_device_register_callback_005610e0
        mov edx, dword ptr [esi + 0x14]
        push edx
        call heap_leave_005322c0
        add esp, 0x3c
        mov eax, esi
        pop edi
        pop esi
        pop ebx
        ret 4
    }
}
}
