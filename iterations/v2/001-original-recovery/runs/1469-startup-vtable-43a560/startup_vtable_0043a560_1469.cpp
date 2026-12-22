// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043a560_1469.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0043a560(void* self, void* unused) {
    __asm {
        sub esp, 0x10c
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [ecx + 0xf4]
        lea ebx, [ecx + 0x2dc]
        push edi
        lea edx, [esi + 0x330]
        mov dword ptr [esp + 0x44], esi
        mov ecx, edx
        lea eax, [ebx + 0xe8]
        lea ebp, [ebx + 0x18]
        mov dword ptr [esp + 0x40], edx
        mov edi, dword ptr [ecx]
        mov dword ptr [eax], edi
        mov edi, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edi
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [eax + 8], ecx
        mov eax, dword ptr [data_0065b928]
        test eax, eax
        jne L_0043a560_804
        mov dword ptr [esp + 0x20], 0x3f800000
        mov ecx, dword ptr [esp + 0x20]
        lea eax, [ebp + 0x74]
        mov dword ptr [esp + 0x24], 0x3f800000
        mov dword ptr [esp + 0x28], 0x3f800000
        mov dword ptr [esp + 0x2c], 0x3f800000
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x24]
        mov dword ptr [esp + 0x20], 0x3f800000
        mov dword ptr [esp + 0x24], 0x3e4ccccd
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x28], 0x3e4ccccd
        add esi, 8
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [esp + 0x2c], 0x3e4ccccd
        lea edi, [esp + 0x6c]
        mov dword ptr [eax + 0xc], ecx
        mov ecx, dword ptr [esp + 0x20]
        lea eax, [ebp + 0x84]
        mov dword ptr [esp + 0x20], 0x3f800000
        mov dword ptr [ebp + 0xb4], 0x40a00000
        mov dword ptr [esp + 0x4c], esi
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x24]
        mov dword ptr [esp + 0x24], 0x3f4ccccd
        push 0
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [esp + 0x2c], 0x3f4ccccd
        push edx
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x34], 0x3f4ccccd
        mov dword ptr [eax + 0xc], ecx
        mov ecx, dword ptr [esp + 0x28]
        lea eax, [ebp + 0x94]
        mov dword ptr [esp + 0x28], 0x3f800000
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [esp + 0x2c], 0x3f800000
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [esp + 0x30]
        mov dword ptr [esp + 0x30], 0x3f800000
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x34], 0x3f800000
        mov dword ptr [eax + 0xc], ecx
        mov ecx, dword ptr [esp + 0x28]
        lea eax, [ebp + 0xa4]
        mov dword ptr [ebp + 0xa4], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [esp + 0x30]
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esp + 0x34]
        mov dword ptr [eax + 0xc], ecx
        mov ecx, 0xc
        rep movsd
        lea ecx, [esp + 0x74]
        call startup_vtable_callee_00473330
        mov edi, dword ptr [esp + 0x40]
        mov ecx, dword ptr [data_00627dfc]
        lea edx, [esp + 0x30]
        push edi
        test ah, 0xc0
        push edx
        setne byte ptr [esp + 0x50]
        call startup_vtable_callee_00456160
        mov ecx, eax
        mov eax, dword ptr [ecx]
        test eax, eax
        mov esi, dword ptr [ecx + 4]
        je L_0043a560_1b6
        mov cl, byte ptr [data_006197ca]
        test cl, cl
        je L_0043a560_1b6
        push eax
        mov ecx, ebx
        call startup_vtable_callee_00440920
        push esi
        jmp L_0043a560_1b8
L_0043a560_1b6:
        push 0
L_0043a560_1b8:
        mov ecx, ebx
        call startup_vtable_callee_00440910
        movsx edx, word ptr [esp + 0x6c]
        mov ecx, dword ptr [data_006115d8]
        push edx
        call startup_vtable_callee_00441140
        mov al, byte ptr [data_006197cb]
        push 0
        test al, al
        push 0
        je L_0043a560_220
        mov esi, dword ptr [esp + 0x50]
        mov ecx, dword ptr [data_006115d8]
        push esi
        call startup_vtable_callee_00441180
        push eax
        mov ecx, ebx
        call startup_vtable_callee_004408c0
        mov ecx, dword ptr [data_006115d8]
        push 1
        push 1
        push esi
        call startup_vtable_callee_00441180
        push eax
        mov ecx, ebx
        call startup_vtable_callee_004408c0
        mov ecx, dword ptr [data_006115d8]
        push 2
        push 2
        push esi
        call startup_vtable_callee_00441180
        push eax
        jmp L_0043a560_236
L_0043a560_220:
        mov ecx, ebx
        call startup_vtable_callee_004408c0
        push 1
        push 0
        mov ecx, ebx
        call startup_vtable_callee_004408c0
        push 2
        push 0
L_0043a560_236:
        mov ecx, ebx
        call startup_vtable_callee_004408c0
        mov ecx, dword ptr [data_006115d8]
        call startup_vtable_callee_004411c0
        fdivr dword ptr [data_005b24a8]
        fstp dword ptr [ebx + 4]
        mov ecx, dword ptr [data_006115d8]
        call startup_vtable_callee_004411e0
        movsx eax, word ptr [esp + 0x6c]
        fstp dword ptr [ebx + 8]
        mov ecx, dword ptr [data_00628bc0]
        lea edx, [eax + eax*4]
        shl edx, 4
        mov ecx, dword ptr [ecx + 0xc]
        lea eax, [esp + 0x60]
        push eax
        lea esi, [edx + ecx]
        lea ecx, [esi + 4]
        push ecx
        push edi
        push 1
        call startup_vtable_callee_00532330
        lea edx, [esp + 0x70]
        lea eax, [esi + 0x28]
        push edx
        push eax
        call startup_vtable_callee_00532910
        fmul dword ptr [data_005b2420]
        lea ecx, [esp + 0x78]
        add esi, 0x1c
        push ecx
        push esi
        fstp dword ptr [esp + 0x50]
        call startup_vtable_callee_00532910
        fmul dword ptr [data_005b2420]
        mov edx, dword ptr [esp + 0x50]
        mov dword ptr [esp + 0x50], 0
        mov ecx, dword ptr [esp + 0x50]
        mov dword ptr [ebx + 0x144], edx
        add esp, 0x20
        mov dword ptr [esp + 0x54], ecx
        fstp dword ptr [esp + 0x34]
        mov eax, dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x34], 0
        mov edx, dword ptr [esp + 0x34]
        lea ecx, [esp + 0x54]
        mov dword ptr [esp + 0x58], edx
        mov edx, dword ptr [esp + 0x44]
        mov dword ptr [ebx + 0x148], eax
        mov dword ptr [esp + 0x38], 0
        mov eax, dword ptr [esp + 0x38]
        add edx, 0x3b8
        push ecx
        push edx
        lea ecx, [esp + 0xa4]
        mov dword ptr [esp + 0x64], eax
        call startup_vtable_callee_00539cd0
        lea eax, [esp + 0xdc]
        lea ecx, [esp + 0x9c]
        push eax
        push ecx
        call startup_vtable_callee_0053a650
        lea edi, [ebx + 0x104]
        mov ecx, 0x10
        lea esi, [esp + 0xe4]
        add esp, 8
        rep movsd
        mov esi, dword ptr [data_006115d8]
        mov ecx, dword ptr [esp + 0x40]
        mov dword ptr [esp + 0x50], esi
        push ecx
        lea edx, [esi + 0x20]
        lea eax, [esi + 0x30]
        mov dword ptr [esp + 0x48], edx
        lea edx, [esp + 0x14]
        lea edi, [esi + 0x10]
        mov dword ptr [esp + 0x34], eax
        add esi, 0x40
        push edx
        mov ecx, dword ptr [esp + 0x54]
        call startup_vtable_callee_004746a0
        mov edx, eax
        mov eax, dword ptr [edx]
        mov dword ptr [esp + 0x20], eax
        mov ecx, dword ptr [edx + 4]
        mov dword ptr [esp + 0x24], ecx
        mov ecx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x28], ecx
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [esp + 0x2c], edx
        mov edx, ebp
        mov dword ptr [edx], eax
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [edx + 4], eax
        mov dword ptr [edx + 8], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [edx + 0xc], ecx
        mov eax, dword ptr [edi + 4]
        mov edx, dword ptr [edi]
        mov ecx, dword ptr [edi + 8]
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x10], edx
        fld dword ptr [esp + 0x14]
        fmul dword ptr [ebp + 4]
        mov edx, dword ptr [edi + 0xc]
        mov dword ptr [esp + 0x18], ecx
        mov dword ptr [esp + 0x1c], edx
        lea eax, [ebp + 0x10]
        mov ecx, ebp
        mov dword ptr [ebp], 0x3f800000
        fstp dword ptr [ebp + 4]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [ebp + 8]
        mov edx, eax
        fstp dword ptr [ebp + 8]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [ebp + 0xc]
        fstp dword ptr [ebp + 0xc]
        mov edi, dword ptr [ecx]
        mov dword ptr [edx], edi
        mov edi, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], edi
        mov edi, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], edi
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [edx + 0xc], ecx
        mov ecx, dword ptr [esp + 0x44]
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x10], edx
        mov edx, dword ptr [ecx + 4]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [eax]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [ecx + 8]
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [esp + 0x18], edx
        mov dword ptr [esp + 0x1c], ecx
        mov edx, ebp
        fstp dword ptr [eax]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [eax + 4]
        fstp dword ptr [eax + 4]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [eax + 8]
        fstp dword ptr [eax + 8]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [eax + 0xc]
        fstp dword ptr [eax + 0xc]
        mov edi, dword ptr [edx]
        lea eax, [ebp + 0x20]
        mov ecx, eax
        mov dword ptr [ecx], edi
        mov edi, dword ptr [edx + 4]
        mov dword ptr [ecx + 4], edi
        mov edi, dword ptr [edx + 8]
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [ecx + 8], edi
        mov dword ptr [ecx + 0xc], edx
        mov ecx, esi
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x10], edx
        mov edx, dword ptr [ecx + 4]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [eax]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x18], edx
        mov edx, dword ptr [esp + 0x20]
        mov ecx, dword ptr [ecx + 0xc]
        mov edi, dword ptr [esp + 0x24]
        fstp dword ptr [eax]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [eax + 4]
        mov dword ptr [esp + 0x1c], ecx
        fstp dword ptr [eax + 4]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [eax + 8]
        fstp dword ptr [eax + 8]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [eax + 0xc]
        fstp dword ptr [eax + 0xc]
        lea eax, [ebp + 0x40]
        mov ecx, eax
        mov dword ptr [ecx], edx
        mov dword ptr [ecx + 4], edi
        mov edi, dword ptr [esp + 0x28]
        mov dword ptr [ecx + 8], edi
        mov edi, dword ptr [esp + 0x2c]
        mov dword ptr [ecx + 0xc], edi
        mov ecx, dword ptr [esp + 0x50]
        mov edi, dword ptr [ecx]
        mov dword ptr [esp + 0x10], edi
        mov edi, dword ptr [ecx + 4]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [eax]
        mov dword ptr [esp + 0x14], edi
        mov edi, dword ptr [ecx + 8]
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x1c], ecx
        lea ecx, [ebp + 0x50]
        fstp dword ptr [eax]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [eax + 4]
        mov edi, ecx
        fstp dword ptr [eax + 4]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [eax + 8]
        fstp dword ptr [eax + 8]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [eax + 0xc]
        fstp dword ptr [eax + 0xc]
        mov dword ptr [edi], edx
        mov edx, dword ptr [esp + 0x24]
        mov dword ptr [eax], 0x3f800000
        mov dword ptr [edi + 4], edx
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [edi + 8], edx
        mov edx, dword ptr [esp + 0x2c]
        mov dword ptr [edi + 0xc], edx
        mov edx, dword ptr [esp + 0x30]
        mov edi, dword ptr [edx]
        mov dword ptr [esp + 0x10], edi
        mov edi, dword ptr [edx + 4]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [ecx]
        mov dword ptr [esp + 0x14], edi
        mov edi, dword ptr [edx + 8]
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x1c], edx
        fstp dword ptr [ecx]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [ecx + 4]
        fstp dword ptr [ecx + 4]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [ecx + 8]
        fstp dword ptr [ecx + 8]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [ecx + 0xc]
        fstp dword ptr [ecx + 0xc]
        mov edi, dword ptr [eax]
        mov dword ptr [ecx], 0x3f800000
        lea ecx, [ebp + 0x60]
        mov edx, ecx
        mov dword ptr [edx], edi
        mov edi, dword ptr [eax + 4]
        mov dword ptr [edx + 4], edi
        mov edi, dword ptr [eax + 8]
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [edx + 8], edi
        mov dword ptr [edx + 0xc], eax
        mov edx, dword ptr [esi]
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esp + 0x10], edx
        fld dword ptr [esp + 0x10]
        fmul dword ptr [ecx]
        mov edx, dword ptr [esi + 8]
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [esi + 0xc]
        mov dword ptr [esp + 0x18], edx
        mov dword ptr [esp + 0x1c], eax
        mov al, byte ptr [esp + 0x48]
        fstp dword ptr [ecx]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [ecx + 4]
        test al, al
        fstp dword ptr [ecx + 4]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [ecx + 8]
        fstp dword ptr [ecx + 8]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [ecx + 0xc]
        fstp dword ptr [ecx + 0xc]
        mov byte ptr [ebp + 0x70], 1
        je L_0043a560_62d
        mov byte ptr [ebp + 0x71], 0
        mov dword ptr [esp + 0x10], 0
        mov ecx, dword ptr [esp + 0x10]
        add ebp, 0x30
        mov dword ptr [esp + 0x14], 0xbf800000
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [ebp], ecx
        mov dword ptr [esp + 0x18], 0
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x1c], 0
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [ebp + 4], edx
        mov dword ptr [ebp + 8], eax
        mov dword ptr [ebp + 0xc], ecx
        jmp L_0043a560_7d9
L_0043a560_62d:
        cmp dword ptr [data_00657424], 2
        jge L_0043a560_643
        mov eax, dword ptr [data_00657d64]
        test eax, eax
        jg L_0043a560_643
        xor eax, eax
        jmp L_0043a560_648
L_0043a560_643:
        mov eax, 1
L_0043a560_648:
        mov dword ptr [esp + 0x10], 0x3f800000
        mov edx, dword ptr [esp + 0x10]
        mov byte ptr [ebp + 0x71], al
        mov dword ptr [esp + 0x14], 0x3e4ccccd
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x18], 0x3e4ccccd
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x1c], 0x3e4ccccd
        mov dword ptr [ebp + 0x84], edx
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [ebp + 0x88], eax
        mov dword ptr [esp + 0x10], 0x3f800000
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [ebp + 0x8c], ecx
        mov dword ptr [esp + 0x14], 0x3f4ccccd
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [ebp + 0x90], edx
        mov dword ptr [esp + 0x18], 0x3f4ccccd
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x1c], 0x3f4ccccd
        mov dword ptr [ebp + 0x94], eax
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [ebp + 0x98], ecx
        mov dword ptr [esp + 0x10], 0x3f800000
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [ebp + 0x9c], edx
        mov dword ptr [esp + 0x14], 0x3f800000
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [ebp + 0xa0], eax
        mov dword ptr [esp + 0x18], 0x3f800000
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [ebp + 0xa4], ecx
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [ebp + 0xa8], edx
        mov dword ptr [ebp + 0xac], eax
        mov dword ptr [ebp + 0xb0], ecx
        mov dword ptr [ebp + 0xb4], 0x41200000
        mov edx, dword ptr [data_00627e5c]
        mov dword ptr [esp + 0x3c], 0
        add edx, 0x11c
        add ebp, 0x30
        mov eax, dword ptr [edx]
        mov dword ptr [esp + 0x10], eax
        fld dword ptr [esp + 0x10]
        mov ecx, dword ptr [edx + 4]
        fchs
        mov eax, dword ptr [edx + 8]
        mov dword ptr [esp + 0x14], ecx
        fld dword ptr [esp + 0x14]
        fchs
        fstp dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x18], eax
        mov ecx, dword ptr [edx + 0xc]
        fld dword ptr [esp + 0x18]
        fchs
        fstp dword ptr [esp + 0x38]
        fld dword ptr [esp + 0x38]
        fmul dword ptr [esp + 0x38]
        fld dword ptr [esp + 0x34]
        fmul dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x1c], ecx
        faddp st(1),st
        fld st(1)
        fmul st,st(2)
        faddp st(1),st
        fsqrt
        fdivr qword ptr [data_005b2750]
        fst dword ptr [esp + 0x40]
        fmul st,st(1)
        fstp dword ptr [esp + 0x30]
        mov edx, dword ptr [esp + 0x30]
        fstp st(0)
        fld dword ptr [esp + 0x40]
        fmul dword ptr [esp + 0x34]
        mov dword ptr [ebp], edx
        fstp dword ptr [esp + 0x34]
        fld dword ptr [esp + 0x40]
        fmul dword ptr [esp + 0x38]
        mov eax, dword ptr [esp + 0x34]
        fstp dword ptr [esp + 0x38]
        mov ecx, dword ptr [esp + 0x38]
        mov edx, dword ptr [esp + 0x3c]
        mov dword ptr [ebp + 4], eax
        mov dword ptr [ebp + 8], ecx
        mov dword ptr [ebp + 0xc], edx
L_0043a560_7d9:
        mov eax, dword ptr [data_00628130]
        mov ecx, dword ptr [eax + 0x10]
        mov eax, dword ptr [ecx + 0x2c]
        lea ecx, [esp + 0x6c]
        cmp eax, 1
        sete dl
        mov byte ptr [ebx + 0x190], dl
        call startup_service_noop_00516950
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10c
        ret
L_0043a560_804:
        push 0
        push 0
        mov ecx, ebx
        mov dword ptr [ebx + 8], 0x3f800000
        call startup_vtable_callee_004408c0
        push 1
        push 0
        mov ecx, ebx
        call startup_vtable_callee_004408c0
        push 2
        push 0
        mov ecx, ebx
        call startup_vtable_callee_004408c0
        pop edi
        pop esi
        mov byte ptr [ebx + 0x190], 0
        pop ebp
        pop ebx
        add esp, 0x10c
        ret
    }
}
}
