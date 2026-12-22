// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043bb40_1467.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall vtable_slot_0043bb40(void* self, void* unused, void* out) {
    __asm {
        sub esp, 0x264
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [ecx + 0xf4]
        push edi
        fld dword ptr [esi + 0x3a8]
        fchs
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        fchs
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        fchs
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0xdc], eax
        mov dword ptr [esp + 0xe0], ecx
        mov dword ptr [esp + 0xe4], edx
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        fchs
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        fchs
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0xe8], eax
        mov dword ptr [esp + 0xec], ecx
        mov dword ptr [esp + 0xf0], edx
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        fchs
        mov eax, dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0xf4], eax
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0xf8], ecx
        mov dword ptr [esp + 0xfc], edx
        fld dword ptr [esi + 0x3a8]
        fchs
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        fchs
        mov eax, dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x100], eax
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x104], ecx
        mov dword ptr [esp + 0x108], edx
        fld dword ptr [esi + 0x3a8]
        fchs
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        fchs
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x10c], eax
        mov dword ptr [esp + 0x110], ecx
        mov dword ptr [esp + 0x114], edx
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        fchs
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x118], eax
        mov dword ptr [esp + 0x11c], ecx
        mov dword ptr [esp + 0x120], edx
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        mov eax, dword ptr [esp + 0x10]
        xor ebx, ebx
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x124], eax
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x128], ecx
        mov dword ptr [esp + 0x12c], edx
        mov ebp, 1
        fld dword ptr [esi + 0x3a8]
        fchs
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0x3ac]
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x7c], ebx
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x130], eax
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x134], ecx
        mov ecx, 2
        mov dword ptr [esp + 0x138], edx
        mov dword ptr [esp + 0x34], 0
        mov dword ptr [esp + 0x38], 0xbf800000
        mov dword ptr [esp + 0x3c], 0
        mov dword ptr [esp + 0x40], 0xbf800000
        mov dword ptr [esp + 0x44], 0
        mov dword ptr [esp + 0x48], 0
        mov dword ptr [esp + 0x4c], 0
        mov dword ptr [esp + 0x50], 0
        mov dword ptr [esp + 0x54], 0xbf800000
        mov dword ptr [esp + 0x58], 0x3f800000
        mov dword ptr [esp + 0x5c], 0
        mov dword ptr [esp + 0x60], 0
        mov dword ptr [esp + 0x64], 0
        mov dword ptr [esp + 0x68], 0
        mov dword ptr [esp + 0x6c], 0x3f800000
        mov dword ptr [esp + 0x70], 0
        mov dword ptr [esp + 0x74], 0x3f800000
        mov dword ptr [esp + 0x78], 0
        mov dword ptr [esp + 0x80], ebp
        mov dword ptr [esp + 0x84], ecx
        mov eax, 3
        mov edx, 4
        mov dword ptr [esp + 0x88], eax
        mov dword ptr [esp + 0x98], edx
        mov dword ptr [esp + 0xa4], edx
        mov edx, 5
        mov dword ptr [esp + 0x90], eax
        mov edi, 7
        mov dword ptr [esp + 0xa8], edx
        mov dword ptr [esp + 0xb4], edx
        mov dword ptr [esp + 0xbc], eax
        mov dword ptr [esp + 0xd8], eax
        mov dword ptr [esp + 0xac], ecx
        mov edx, 6
        mov dword ptr [esp + 0xc0], ecx
        mov dword ptr [esp + 0xd4], ecx
        lea eax, [esp + 0x1cc]
        mov dword ptr [esp + 0x94], edi
        mov dword ptr [esp + 0xc8], edi
        push 0xc
        lea ecx, [esi + 0x330]
        mov dword ptr [esp + 0xbc], edx
        mov dword ptr [esp + 0xc8], edx
        lea edi, [esi + 0x364]
        push eax
        push ecx
        lea edx, [esp + 0xe8]
        push edi
        push edx
        push 8
        mov dword ptr [esp + 0xa4], ebx
        mov dword ptr [esp + 0xb4], ebp
        mov dword ptr [esp + 0xb8], ebx
        mov dword ptr [esp + 0xc8], ebp
        mov dword ptr [esp + 0xe4], ebx
        mov dword ptr [esp + 0xe8], ebp
        call startup_vtable_callee_00532a80
        lea eax, [esp + 0x244]
        lea ecx, [esp + 0x4c]
        push eax
        push edi
        push ecx
        push 6
        call startup_vtable_callee_00532a40
        mov eax, dword ptr [data_0065b928]
        add esp, 0x28
        fld dword ptr [esi + 0x3ac]
        cmp eax, ebx
        mov dword ptr [esp + 0x20], ebx
        jne L_0043bb40_5ca
        fmul dword ptr [data_005b246c]
        add esi, 8
        mov ecx, 0xc
        lea edi, [esp + 0x13c]
        rep movsd
        fstp dword ptr [esp + 0x1c]
        xor esi, esi
L_0043bb40_3ed:
        lea edi, [esp + esi + 0x1cc]
        push ebp
        push edi
        lea ecx, [esp + 0x144]
        call startup_vtable_callee_00474060
        lea ecx, [esp + 0x13c]
        call startup_vtable_callee_00474420
        mov edx, dword ptr [eax]
        push ebx
        mov dword ptr [esp + 0x14], edx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x18], ecx
        lea ecx, [esp + 0x140]
        mov edx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], edx
        call startup_vtable_callee_004745f0
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x28], ecx
        lea ecx, [esp + 0x28]
        mov edx, dword ptr [eax + 4]
        push ecx
        mov dword ptr [esp + 0x30], edx
        lea edx, [esp + 0x14]
        mov eax, dword ptr [eax + 8]
        push edx
        push edi
        mov dword ptr [esp + 0x3c], eax
        call startup_vtable_callee_00499890
        fstp dword ptr [esp + esi + 0x17c]
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [esp + esi + 0x1e0]
        fld dword ptr [esp + 0x28]
        mov dword ptr [esp + esi + 0x178], eax
        mov dword ptr [esp + esi + 0x180], ecx
        fadd dword ptr [esp + esi + 0x178]
        lea edi, [esp + esi + 0x1a8]
        add esp, 0xc
        lea ecx, [esp + 0x13c]
        push ebp
        push edi
        fstp dword ptr [edi]
        fld dword ptr [esp + 0x24]
        fadd dword ptr [esp + esi + 0x17c]
        fstp dword ptr [esp + esi + 0x1ac]
        call startup_vtable_callee_00474060
        lea ecx, [esp + 0x13c]
        call startup_vtable_callee_00474420
        mov edx, dword ptr [eax]
        push ebx
        mov dword ptr [esp + 0x14], edx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x18], ecx
        lea ecx, [esp + 0x140]
        mov edx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], edx
        call startup_vtable_callee_004745f0
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x28], ecx
        lea ecx, [esp + 0x28]
        mov edx, dword ptr [eax + 4]
        push ecx
        mov dword ptr [esp + 0x30], edx
        lea edx, [esp + 0x14]
        mov eax, dword ptr [eax + 8]
        push edx
        push edi
        mov dword ptr [esp + 0x3c], eax
        call startup_vtable_callee_00499890
        fstp dword ptr [esp + esi + 0x1ac]
        add esi, 0xc
        add esp, 0xc
        cmp esi, 0x30
        jl L_0043bb40_3ed
        mov eax, dword ptr [esp + 0x278]
        lea edx, [esp + 0x230]
        lea ebx, [esp + 0x7c]
        mov dword ptr [esp + 0x1c], edx
        lea ecx, [eax + 8]
        mov dword ptr [esp + 0x24], 6
        mov edi, 0x3f800000
L_0043bb40_535:
        fld dword ptr [edx - 4]
        fadd dword ptr [edx + 4]
        fadd dword ptr [edx]
        fmul dword ptr [data_005b241c]
        fcomp dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0043bb40_598
        mov edx, ebx
        mov esi, 4
L_0043bb40_557:
        mov eax, dword ptr [edx]
        add edx, 4
        add ecx, 0x10
        lea eax, [eax + eax*2]
        shl eax, 2
        dec esi
        mov ebp, dword ptr [esp + eax + 0x16c]
        mov dword ptr [ecx - 0x18], ebp
        mov ebp, dword ptr [esp + eax + 0x170]
        mov eax, dword ptr [esp + eax + 0x174]
        mov dword ptr [ecx - 0x14], ebp
        mov dword ptr [ecx - 0x10], eax
        mov dword ptr [ecx - 0xc], edi
        jne L_0043bb40_557
        mov eax, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x1c]
        add eax, 4
        mov dword ptr [esp + 0x20], eax
L_0043bb40_598:
        mov eax, dword ptr [esp + 0x24]
        add edx, 0xc
        add ebx, 0x10
        dec eax
        mov dword ptr [esp + 0x1c], edx
        mov dword ptr [esp + 0x24], eax
        jne L_0043bb40_535
        lea ecx, [esp + 0x13c]
        call startup_vtable_callee_00516950
        mov eax, dword ptr [esp + 0x20]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x264
        ret 4
L_0043bb40_5ca:
        mov edx, dword ptr [esp + 0x278]
        lea ecx, [esp + 0x1d4]
        fstp st(0)
        lea eax, [edx + 8]
        mov edx, 4
        mov edi, 0x3f800000
L_0043bb40_5e7:
        mov esi, dword ptr [ecx - 8]
        mov dword ptr [eax - 4], ebx
        mov dword ptr [eax - 8], esi
        mov esi, dword ptr [ecx]
        mov dword ptr [eax], esi
        mov dword ptr [eax + 4], edi
        add ecx, 0xc
        add eax, 0x10
        dec edx
        jne L_0043bb40_5e7
        pop edi
        pop esi
        pop ebp
        mov eax, 4
        pop ebx
        add esp, 0x264
        ret 4
    }
}
}
