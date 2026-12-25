// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047c3a0_2171.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_0047c3a0(void* self, void* unused_edx, std::uint32_t a, void* out) {
    __asm {
        sub esp, 0x18
        mov ecx, dword ptr [ecx + 8]
        mov edx, dword ptr [esp + 0x20]
        mov eax, ecx
        push ebx
        xor eax, edx
        push esi
        and eax, 0x3fff
        mov ebx, dword ptr [esp + 0x28]
        xor edx, eax
        mov eax, ecx
        xor eax, edx
        push edi
        and eax, 0x3fff
        xor eax, ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov edx, eax
        mov esi, eax
        xor edx, ecx
        and edx, 0x3fff
        xor ecx, edx
        xor esi, ecx
        mov ecx, ebx
        and esi, 0x3fff
        xor esi, eax
        mov edi, esi
        shr edi, 0x1c
        push edi
        call sink_0047bab0
        fstp dword ptr [esp + 0x2c]
        lea eax, [esp + 0xc]
        mov ecx, ebx
        push eax
        call sink_0047ba80
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, 0xe
        mov edx, dword ptr [eax + 4]
        sub ecx, edi
        pop edi
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], eax
        mov eax, esi
        and eax, 0x3fff
        shr eax, cl
        shr esi, 0xe
        and esi, 0x3fff
        mov dword ptr [esp + 8], eax
        xor eax, eax
        mov dword ptr [esp + 0xc], eax
        fild qword ptr [esp + 8]
        shr esi, cl
        mov dword ptr [esp + 0xc], eax
        mov eax, dword ptr [esp + 0x24]
        fadd dword ptr [render_surface_half_005b23f0]
        mov ecx, eax
        mov dword ptr [esp + 8], esi
        fmul dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x14]
        fild qword ptr [esp + 8]
        mov esi, dword ptr [esp + 0x14]
        mov dword ptr [ecx], esi
        pop esi
        fadd dword ptr [render_surface_half_005b23f0]
        mov dword ptr [ecx + 4], edx
        pop ebx
        fmul dword ptr [esp + 0x20]
        fadd dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [ecx + 8], edx
        add esp, 0x18
        ret 8
    }
}
}
