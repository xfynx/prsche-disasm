// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_49c6c0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0049c6c0(void* self) {
    __asm {
        mov eax, dword ptr [data_00628c70]
        sub esp, 0x64
        test eax, eax
        push ebx
        push esi
        mov esi, dword ptr [esp + 0x70]
        push edi
        mov bl, 1
        je L_0049c6c0_0df
        mov ecx, dword ptr [eax + 8]
        test ecx, ecx
        je L_0049c6c0_0df
        mov cl, byte ptr [eax + 0xbf]
        test cl, cl
        jne L_0049c6c0_0df
        mov cl, byte ptr [eax + 0xbe]
        test cl, cl
        je L_0049c6c0_0df
        mov ecx, dword ptr [eax + 0xdc]
        test ecx, ecx
        jl L_0049c6c0_0df
        mov eax, dword ptr [eax + 0x10]
        test eax, eax
        je L_0049c6c0_060
        mov eax, dword ptr [eax]
        push eax
        call heap_enter_005322b0
        add esp, 4
L_0049c6c0_060:
        mov ecx, dword ptr [esi + 0x520]
        push ecx
        call splash_progress_find_item_0048d720
        add esp, 4
        test eax, eax
        je L_0049c6c0_0bc
        push 1
        mov ecx, eax
        call network_item_data_004903f0
        mov edi, eax
        test edi, edi
        je L_0049c6c0_0bc
        mov edx, dword ptr [esi + 0x760]
        push 0x1c4
        push 0
        push edx
        call heap_fill_0053c290
        mov eax, dword ptr [edi + 8]
        mov ecx, dword ptr [edi + 0xc]
        add esp, 0xc
        cmp ecx, eax
        jge L_0049c6c0_0a6
        xor edi, edi
        jmp L_0049c6c0_0a9
L_0049c6c0_0a6:
        mov edi, dword ptr [edi + 4]
L_0049c6c0_0a9:
        push eax
        mov eax, dword ptr [esi + 0x760]
        push edi
        push eax
        call heap_copy_dispatch_005323e0
        add esp, 0xc
        xor bl, bl
L_0049c6c0_0bc:
        mov eax, dword ptr [data_00628c70]
        test eax, eax
        je L_0049c6c0_0d7
        mov eax, dword ptr [eax + 0x10]
        test eax, eax
        je L_0049c6c0_0d7
        mov ecx, dword ptr [eax]
        push ecx
        call heap_leave_005322c0
        add esp, 4
L_0049c6c0_0d7:
        test bl, bl
        je L_0049c6c0_16f
L_0049c6c0_0df:
        mov edx, dword ptr [esi + 0x558]
        mov eax, dword ptr [data_0065b2ac]
        add edx, 0x268
        lea ecx, [esp + 0xc]
        push edx
        push eax
        push offset string_005d0cc0
        push ecx
        call formatter_entry_005a0fbf
        lea edx, [esp + 0x1c]
        push 0
        push edx
        call resource_open_quiet_0059d9b0
        mov edi, eax
        add esp, 0x18
        test edi, edi
        jne L_0049c6c0_13b
        mov eax, dword ptr [data_0065b2ac]
        lea ecx, [esp + 0xc]
        push eax
        push offset string_005d0cb0
        push ecx
        call formatter_entry_005a0fbf
        lea edx, [esp + 0x18]
        push edi
        push edx
        call resource_open_0059d8e0
        add esp, 0x14
        mov edi, eax
L_0049c6c0_13b:
        mov eax, dword ptr [esi + 0x760]
        push 0x1c4
        push 0
        push eax
        call heap_fill_0053c290
        lea ecx, [esp + 0x18]
        push ecx
        call resource_predicate_unrooted_00561ba0
        mov edx, dword ptr [esi + 0x760]
        push eax
        push edi
        push edx
        call heap_copy_dispatch_005323e0
        push edi
        call free_00531f90
        add esp, 0x20
L_0049c6c0_16f:
        mov eax, dword ptr [esi + 0x760]
        mov edx, dword ptr [eax + 0x50]
        add edx, 2
        mov dword ptr [eax + 0x50], edx
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x90]
        fmul dword ptr [data_005b4a28]
        fstp dword ptr [eax + 0x90]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x58]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0x58]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x5c]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0x5c]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x98]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0x98]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0xf0]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0xf0]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0xf8]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0xf8]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x108]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0x108]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x114]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0x114]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x118]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [eax + 0x118]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x44]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x44]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x10c]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x10c]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x110]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x110]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x120]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x120]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x124]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x124]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x128]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x128]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x12c]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x12c]
        mov eax, dword ptr [esi + 0x558]
        mov ecx, dword ptr [eax + 0x518]
        test ecx, ecx
        je L_0049c6c0_356
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x44]
        fmul dword ptr [data_005b24e8]
        fstp dword ptr [eax + 0x44]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x114]
        fmul dword ptr [data_005b4a24]
        fstp dword ptr [eax + 0x114]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x118]
        fmul dword ptr [data_005b4a24]
        fstp dword ptr [eax + 0x118]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b3f64]
        fstp dword ptr [eax + 0xf4]
L_0049c6c0_356:
        push esi
        call child_0049cb50
        add esp, 4
        pop edi
        pop esi
        pop ebx
        add esp, 0x64
        ret
    }
}
}
