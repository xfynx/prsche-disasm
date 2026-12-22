// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0049e220_1428.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_0049e220(void* frame) {
    __asm {
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x14]
        mov eax, dword ptr [edi + 0x558]
        cmp dword ptr [eax + 0xc], 1
        jne L_0049e220_024
        mov al, 2
        mov byte ptr [edi + 0xd7e], al
        mov byte ptr [edi + 0xd82], al
        jmp L_0049e220_032
L_0049e220_024:
        mov byte ptr [edi + 0xd7e], 1
        mov byte ptr [edi + 0xd82], 1
L_0049e220_032:
        xor ebx, ebx
        lea esi, [edi + 0x7ec]
        mov dword ptr [edi + 0xd98], ebx
        mov byte ptr [edi + 0xd89], bl
        mov byte ptr [edi + 0xd88], bl
        mov byte ptr [edi + 0xd8b], bl
        mov byte ptr [edi + 0xd8c], bl
        mov byte ptr [edi + 0xd7c], bl
        mov byte ptr [edi + 0xd7d], bl
        mov dword ptr [edi + 0xd90], ebx
        mov byte ptr [edi + 0xd83], bl
        mov byte ptr [edi + 0xd84], bl
        mov byte ptr [edi + 0xd7f], bl
        mov byte ptr [edi + 0xd80], bl
        mov dword ptr [edi + 0xd94], ebx
        mov byte ptr [edi + 0xd81], 1
        mov byte ptr [edi + 0xd85], bl
        mov ebp, 4
L_0049e220_09a:
        lea eax, [edi + 8]
        lea ecx, [esi - 0x30]
        push eax
        call view_slot_snapshot_00473190
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 4], ebx
        mov dword ptr [esi + 8], ebx
        mov dword ptr [esi + 0xc], ebx
        mov dword ptr [esi + 0x10], ebx
        mov dword ptr [esi + 0x14], ebx
        mov dword ptr [esi + 0x18], ebx
        mov dword ptr [esi + 0x1c], 0x3f800000
        mov dword ptr [esi + 0x20], ebx
        mov dword ptr [esi + 0x24], ebx
        mov dword ptr [esi + 0x28], ebx
        mov dword ptr [esi + 0x2c], ebx
        mov dword ptr [esi + 0x3c], ebx
        mov dword ptr [esi + 0x30], ebx
        mov dword ptr [esi + 0x38], ebx
        mov dword ptr [esi + 0x50], ebx
        mov dword ptr [esi + 0x54], ebx
        mov dword ptr [esi + 0x34], ebx
        mov dword ptr [esi + 0x40], ebx
        mov dword ptr [esi + 0x44], ebx
        mov dword ptr [esi + 0x48], ebx
        mov dword ptr [esi + 0x58], 1
        mov dword ptr [esi + 0x84], ebx
        add esi, 0xc4
        dec ebp
        jne L_0049e220_09a
        mov ecx, dword ptr [edi + 0xdb0]
        mov dword ptr [edi + 0x86c], ebx
        mov dword ptr [edi + 0x930], ebx
        mov dword ptr [edi + 0x9f4], ebx
        neg ecx
        mov eax, 1
        mov dword ptr [edi + 0xab8], ebx
        sbb ecx, ecx
        mov dword ptr [edi + 0x878], eax
        mov dword ptr [edi + 0x93c], eax
        and ecx, 0x3b
        mov dword ptr [edi + 0xa00], ebx
        mov dword ptr [edi + 0xac4], ebx
        inc ecx
        mov dword ptr [edi + 0xacc], ebx
        mov dword ptr [edi + 0xac8], ebx
        mov dword ptr [edi + 0xe08], ebx
        mov dword ptr [edi + 0xe04], ebx
        mov dword ptr [edi + 0xd40], ebx
        mov dword ptr [edi + 0xd44], ebx
        mov dword ptr [edi + 0xd48], ebx
        mov dword ptr [edi + 0xd34], ebx
        mov dword ptr [edi + 0xd38], ebx
        mov dword ptr [edi + 0xd3c], ebx
        mov dword ptr [edi + 0xd4c], ebx
        mov dword ptr [edi + 0xd50], ebx
        mov dword ptr [edi + 0xd54], ebx
        mov dword ptr [edi + 0x103c], ebx
        mov dword ptr [edi + 0x1040], ebx
        mov dword ptr [edi + 0x1044], ebx
        mov dword ptr [edi + 0xd58], ebx
        mov dword ptr [edi + 0xd5c], ebx
        mov dword ptr [edi + 0xd60], ebx
        mov dword ptr [edi + 0xd64], ebx
        mov dword ptr [edi + 0xd68], ebx
        mov dword ptr [edi + 0xd6c], ebx
        mov dword ptr [edi + 0xdb0], ecx
        mov dword ptr [edi + 0xdb4], ebx
        mov dword ptr [edi + 0xdbc], ebx
        mov dword ptr [edi + 0xdc0], ebx
        mov dword ptr [edi + 0x54c], ebx
        mov dword ptr [edi + 0xdb8], ebx
        mov dword ptr [edi + 0xd2c], ebx
        mov dword ptr [edi + 0x540], ebx
        mov dword ptr [edi + 0xdc4], ebx
        mov dword ptr [edi + 0xdc8], ebx
        mov dword ptr [edi + 0xe94], ebx
        mov dword ptr [edi + 0xc], 0xffffffff
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
