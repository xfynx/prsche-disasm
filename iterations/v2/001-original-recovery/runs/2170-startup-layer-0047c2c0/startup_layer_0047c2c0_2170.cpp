// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047c2c0_2170.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0047c2c0(void* self, void* unused_edx, std::uint32_t a, void* b, void* c) {
    __asm {
        sub esp, 0x18
        push ebx
        mov ebx, dword ptr [esp + 0x20]
        push esi
        push edi
        mov edi, ecx
        mov ecx, ebx
        mov eax, dword ptr [edi + 8]
        shr eax, 0x1c
        push eax
        call sink_0047bab0
        fstp dword ptr [esp + 0x28]
        lea ecx, [esp + 0xc]
        push ecx
        mov ecx, ebx
        call sink_0047ba80
        mov edx, dword ptr [eax]
        mov esi, dword ptr [esp + 0x2c]
        mov dword ptr [esp + 0x18], edx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x1c], ecx
        mov ecx, 0xe
        mov edx, dword ptr [eax + 8]
        mov eax, dword ptr [edi + 8]
        mov dword ptr [esp + 0x20], edx
        mov edx, eax
        shr edx, 0x1c
        sub ecx, edx
        and eax, 0x3fff
        shr eax, cl
        xor edx, edx
        mov ecx, 0xe
        mov dword ptr [esp + 0x10], edx
        mov dword ptr [esp + 0xc], eax
        mov eax, dword ptr [esp + 0x1c]
        fild qword ptr [esp + 0xc]
        mov dword ptr [esi + 4], eax
        mov dword ptr [esp + 0x10], edx
        fmul dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x18]
        fstp dword ptr [esi]
        mov eax, dword ptr [edi + 8]
        mov edi, eax
        shr edi, 0x1c
        shr eax, 0xe
        sub ecx, edi
        and eax, 0x3fff
        shr eax, cl
        mov edi, dword ptr [esp + 0x30]
        mov ecx, ebx
        mov dword ptr [esp + 0xc], eax
        fild qword ptr [esp + 0xc]
        fmul dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x20]
        fstp dword ptr [esi + 8]
        fld dword ptr [esp + 0x28]
        fadd dword ptr [esi]
        fstp dword ptr [edi]
        call sink_0047baa0
        fadd dword ptr [esi + 4]
        fstp dword ptr [edi + 4]
        fld dword ptr [esp + 0x28]
        fadd dword ptr [esi + 8]
        fstp dword ptr [edi + 8]
        pop edi
        pop esi
        pop ebx
        add esp, 0x18
        ret 0xc
    }
}
}
