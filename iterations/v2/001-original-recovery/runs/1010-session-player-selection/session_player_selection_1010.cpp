// Original Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Preserve x86 register returns, load/store order and x87 temporaries.
#include "session_player_selection_1010.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Requires MSVC Win32
#endif

namespace porsche {
const float session_probe_threshold_005b38ec = 3.5f;

// 00473330..00473411, 226 bytes.
__declspec(naked) std::int16_t __fastcall session_player_probe_00473330(void*, void*, const float*, void**) {
    __asm {
        sub esp, 0x14
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x20]
        push esi
        mov esi, ecx
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0xc], 0x7e967699
        mov ecx, dword ptr [esi + 0x2c]
        test ecx, ecx
        je L_47335d
        push ebp
        call quadtree_node_contains_xz_00484450
        test al, al
        jne L_473370
L_47335d:
        mov eax, dword ptr [frame_service_root_00628960]
        push ebp
        mov ecx, dword ptr [eax + 0x24]
        mov ecx, dword ptr [ecx]
        call quadtree_lookup_leaf_00484500
        mov dword ptr [esi + 0x2c], eax
L_473370:
        mov esi, dword ptr [esi + 0x2c]
        test esi, esi
        je L_473406
        mov ebx, dword ptr [esi + 0x14]
        test ebx, ebx
        je L_473406
        mov esi, dword ptr [ebx]
        mov eax, dword ptr [ebx + 4]
        cmp esi, eax
        je L_473406
        push edi
L_473390:
        mov ecx, dword ptr [esi + 4]
        push ebp
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        test al, al
        je L_4733dc
        cmp byte ptr [esi], 1
        jne L_4733dc
        mov edi, dword ptr [esi + 4]
        lea ecx, [esp + 0x18]
        push ecx
        mov ecx, edi
        mov eax, dword ptr [edi]
        call dword ptr [eax + 4]
        fld dword ptr [esp + 0x1c]
        fsub dword ptr [ebp + 4]
        fcom dword ptr [session_probe_threshold_005b38ec]
        fnstsw ax
        test ah, 0x41
        jne L_4733da
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_4733da
        fstp dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x14], edi
        jmp L_4733dc
L_4733da:
        fstp st(0)
L_4733dc:
        mov eax, dword ptr [ebx + 4]
        add esi, 8
        cmp esi, eax
        jne L_473390
        mov ecx, dword ptr [esp + 0x14]
        pop edi
        test ecx, ecx
        je L_473406
        mov eax, dword ptr [esp + 0x28]
        test eax, eax
        je L_4733f9
        mov dword ptr [eax], ecx
L_4733f9:
        mov ax, word ptr [ecx + 0xa]
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret 8
L_473406:
        pop esi
        pop ebp
        xor ax, ax
        pop ebx
        add esp, 0x14
        ret 8
    }
}
} // namespace porsche
