// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595740_1358.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_backend_stream_parse_00595740(void*, int*, void*, std::uint32_t) {
    __asm {
        push ecx
        mov ecx, dword ptr [esp + 0x14]
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x10]
        xor eax, eax
        push esi
        mov edx, dword ptr [ebp]
        cmp ecx, 6
        push edi
        mov dword ptr [esp + 0x10], edx
        jb L_00595740_1e4
        mov esi, dword ptr [esp + 0x20]
        mov bl, byte ptr [esi + 5]
        and ebx, 0xff
        lea edi, [ebx + 6]
        cmp edi, ecx
        ja L_00595740_1e4
        mov eax, dword ptr [edx + 0x28]
        test eax, eax
        je L_00595740_046
        mov eax, dword ptr [startup_network_timeout_005df6a8]
        mov dword ptr [edx + 0x28], eax
L_00595740_046:
        mov cx, word ptr [esi]
        push ecx
        call tiny_bswap2_00595930
        push eax
        push ebp
        call audio_backend_stream_sync_00595950
        add esp, 0xc
        mov byte ptr [ebp + 0x12], 1
        mov al, byte ptr [esi + 5]
        test al, al
        mov ax, word ptr [esi + 2]
        push eax
        je L_00595740_1cb
        call tiny_bswap2_00595930
        add esp, 4
        cmp ax, 0xfffb
        ja L_00595740_19e
        mov ax, word ptr [esi + 2]
        lea ebx, [ebp + 0x9c]
        push eax
        call tiny_bswap2_00595930
        and eax, 0xffff
        push eax
        push ebx
        call io_node_at_00580d40
        mov ebx, eax
        add esp, 0xc
        test ebx, ebx
        je L_00595740_0c1
        push edi
        lea edx, [ebx + 0xe]
        push esi
        push edx
        call heap_copy_dispatch_005323e0
        push ebx
        push ebp
        call audio_backend_stream_accept_00595b50
        mov eax, dword ptr [esp + 0x30]
        add esp, 0x14
        inc dword ptr [eax]
        jmp L_00595740_0c4
L_00595740_0c1:
        inc dword ptr [ebp + 0x44]
L_00595740_0c4:
        mov ebx, dword ptr [esp + 0x24]
        lea eax, [edi + 2]
        cmp eax, ebx
        jae L_00595740_1e2
L_00595740_0d3:
        lea ecx, [edi + esi]
        push 2
        lea edx, [esp + 0x1c]
        push ecx
        push edx
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [esp + 0x24]
        add esp, 0xc
        and eax, 0xff
        lea edi, [edi + eax + 2]
        cmp edi, ebx
        ja L_00595740_187
        mov cx, word ptr [esi + 2]
        push ecx
        call tiny_bswap2_00595930
        movzx dx, byte ptr [esp + 0x1d]
        mov bx, ax
        add esp, 4
        sub ebx, edx
        cmp bx, 0xfffb
        jbe L_00595740_120
        add ebx, 0xfffc
L_00595740_120:
        mov eax, ebx
        and eax, 0xffff
        push eax
        lea eax, [ebp + 0x9c]
        push eax
        call io_node_at_00580d40
        mov esi, eax
        add esp, 8
        test esi, esi
        je L_00595740_183
        mov eax, dword ptr [ebp + 0x40]
        push ebx
        inc eax
        mov dword ptr [ebp + 0x40], eax
        call tiny_bswap_00595560
        mov word ptr [esi + 0x10], ax
        mov cl, byte ptr [esp + 0x1c]
        mov byte ptr [esi + 0x13], cl
        mov eax, dword ptr [esp + 0x1c]
        and eax, 0xff
        mov edx, edi
        push eax
        sub edx, eax
        mov eax, dword ptr [esp + 0x28]
        add edx, eax
        lea eax, [esi + 0x14]
        push edx
        push eax
        call heap_copy_dispatch_005323e0
        push esi
        push ebp
        call audio_backend_stream_accept_00595b50
        mov eax, dword ptr [esp + 0x34]
        add esp, 0x18
        inc dword ptr [eax]
L_00595740_183:
        mov esi, dword ptr [esp + 0x20]
L_00595740_187:
        mov ebx, dword ptr [esp + 0x24]
        lea ecx, [edi + 2]
        cmp ecx, ebx
        jb L_00595740_0d3
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
L_00595740_19e:
        mov ax, word ptr [esi + 2]
        push eax
        call tiny_bswap2_00595930
        add esp, 4
        cmp ax, 0xfffe
        jne L_00595740_1e2
        mov edx, dword ptr [esp + 0x10]
        add esi, 6
        push ebx
        push esi
        push edx
        call io_dispatch_message_00586e70
        add esp, 0xc
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
L_00595740_1cb:
        call tiny_bswap2_00595930
        add esp, 4
        cmp ax, 0xffff
        jne L_00595740_1e2
        push ebp
        call audio_backend_stream_release_00595b10
        add esp, 4
L_00595740_1e2:
        mov eax, edi
L_00595740_1e4:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
