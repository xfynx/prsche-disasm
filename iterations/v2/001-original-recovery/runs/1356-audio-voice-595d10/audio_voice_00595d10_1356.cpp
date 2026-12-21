// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595d10_1356.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_backend_stream_header_00595d10(void* buffer, void* link, void* data, std::uint32_t length, int reliable) {
    __asm {
        push ecx
        mov eax, dword ptr [esp + 0x18]
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x14]
        push edi
        test eax, eax
        lea ebp, [esi + 0x14]
        mov dword ptr [esi + 4], 0xffffffff
        mov dword ptr [esp + 0x18], ebp
        je L_00595d10_06c
        mov ebx, dword ptr [esp + 0x1c]
        lea ebp, [ebx + 0x7c]
        push ebp
        call io_lock_00580ea0
        mov di, word ptr [ebx + 0x5a]
        mov dword ptr [esp + 0x14], eax
        push edi
        call tiny_bswap_00595560
        add esp, 8
        cmp di, 0xfffb
        mov word ptr [esi + 0x10], ax
        jne L_00595d10_04c
        xor eax, eax
        jmp L_00595d10_054
L_00595d10_04c:
        lea eax, [edi + 1]
        and eax, 0xffff
L_00595d10_054:
        mov word ptr [ebx + 0x5a], ax
        mov eax, dword ptr [esp + 0x10]
        push eax
        push ebp
        call io_unlock_00580ec0
        mov ebp, dword ptr [esp + 0x20]
        add esp, 8
        jmp L_00595d10_081
L_00595d10_06c:
        push 0xfffe
        call tiny_bswap_00595560
        mov ebx, dword ptr [esp + 0x20]
        add esp, 4
        mov word ptr [esi + 0x10], ax
L_00595d10_081:
        mov eax, dword ptr [esp + 0x24]
        mov cl, byte ptr [ebx + 0x58]
        mov edx, eax
        mov byte ptr [esi + 0x13], al
        push eax
        mov eax, dword ptr [esp + 0x24]
        and edx, 0xff
        push eax
        add edx, 6
        push ebp
        mov byte ptr [esi + 0x12], cl
        mov byte ptr [esi + 0xc], 0
        mov dword ptr [esi + 8], edx
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [esp + 0x34]
        add esp, 0xc
        test eax, eax
        je L_00595d10_190
        lea eax, [ebx + 0x7c]
        push eax
        call network_worker_queue_count_005809f0
        mov edi, eax
        mov eax, dword ptr [esp + 0x28]
        add esp, 4
        dec edi
        add ebp, eax
        mov dword ptr [esp + 0x20], edi
        mov dword ptr [esp + 0x18], ebp
        mov dword ptr [esp + 0x24], 0
L_00595d10_0e0:
        lea eax, [ebx + 0x7c]
        push edi
        push eax
        call network_route_at_00580b20
        mov ebp, eax
        add esp, 8
        test ebp, ebp
        je L_00595d10_179
        mov al, byte ptr [ebp + 0x13]
        mov ecx, dword ptr [esi + 8]
        mov edx, dword ptr [ebx + 0xc]
        mov edi, eax
        and edi, 0xff
        add edi, 2
        add ecx, edi
        cmp ecx, edx
        ja L_00595d10_190
        mov byte ptr [esp + 0x28], al
        mov dx, word ptr [ebp + 0x10]
        push edx
        call tiny_bswap2_00595930
        mov bx, ax
        mov ax, word ptr [esi + 0x10]
        push eax
        call tiny_bswap2_00595930
        sub al, bl
        mov ebx, dword ptr [esp + 0x20]
        lea ecx, [esp + 0x30]
        push 2
        push ecx
        push ebx
        mov byte ptr [esp + 0x3d], al
        call heap_copy_dispatch_005323e0
        mov edx, dword ptr [esp + 0x3c]
        lea eax, [ebp + 0x14]
        and edx, 0xff
        add ebx, 2
        push edx
        push eax
        push ebx
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [esi + 8]
        xor ecx, ecx
        mov cl, byte ptr [ebp + 0x13]
        add esp, 0x20
        add ebx, ecx
        add eax, edi
        mov edi, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x18], ebx
        mov ebx, dword ptr [esp + 0x1c]
        mov dword ptr [esi + 8], eax
L_00595d10_179:
        mov eax, dword ptr [esp + 0x24]
        inc eax
        dec edi
        cmp eax, 2
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x20], edi
        jl L_00595d10_0e0
L_00595d10_190:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
