// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00434310_2017.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00434310(void* self, void* unused_edx, std::uint32_t lo, std::uint32_t hi) {
    __asm {
        sub esp, 0x14
        fild dword ptr [esp + 0x18]
        lea eax, [ecx + 0x34]
        mov dword ptr [esp + 0xc], 0
        mov dword ptr [esp + 0x10], 0x3f800000
        push ebx
        fst dword ptr [esp + 8]
        fild dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 8]
        push esi
        mov dword ptr [eax], edx
        push edi
        fst dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x14]
        mov ebx, dword ptr [ecx + 0x14]
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [eax + 8], edx
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [eax + 0xc], edx
        mov edx, dword ptr [ecx + 0x10]
        mov eax, dword ptr [esp + 0x24]
        add edx, eax
        mov dword ptr [ecx + 0x24], eax
        mov dword ptr [esp + 0xc], edx
        lea edx, [ecx + 0x44]
        fild dword ptr [esp + 0xc]
        fst dword ptr [esp + 0xc]
        fstp dword ptr [esp + 0x10]
        mov esi, dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x14]
        mov dword ptr [edx], esi
        mov esi, dword ptr [esp + 0x14]
        mov dword ptr [edx + 4], esi
        mov esi, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [edx + 8], esi
        mov esi, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [edx + 0xc], esi
        mov edx, dword ptr [esp + 0xc]
        mov esi, dword ptr [ecx + 0x14]
        mov dword ptr [esp + 0x10], edx
        mov edx, dword ptr [esp + 0x28]
        mov edi, dword ptr [esp + 0x10]
        add esi, edx
        mov dword ptr [ecx + 0x28], edx
        mov dword ptr [esp + 0x24], esi
        lea esi, [ecx + 0x54]
        fild dword ptr [esp + 0x24]
        mov dword ptr [esi], edi
        mov dword ptr [esp + 0x28], ebx
        fst dword ptr [esp + 0x14]
        mov edi, dword ptr [esp + 0x14]
        mov dword ptr [esi + 4], edi
        mov edi, dword ptr [esp + 0x18]
        fld st(1)
        mov dword ptr [esi + 8], edi
        mov edi, dword ptr [esp + 0x1c]
        fstp dword ptr [esp + 0x10]
        mov dword ptr [esi + 0xc], edi
        mov edi, dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x14]
        lea esi, [ecx + 0x64]
        mov dword ptr [esp + 0x18], 0
        fstp dword ptr [ecx + 0x74]
        mov dword ptr [esi], edi
        mov edi, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [esi + 4], edi
        mov edi, dword ptr [esp + 0x18]
        mov dword ptr [esi + 8], edi
        mov edi, dword ptr [esp + 0x1c]
        mov dword ptr [esi + 0xc], edi
        mov esi, dword ptr [ecx + 0x9c]
        mov edi, dword ptr [ecx + 0x10]
        add esi, edx
        mov dword ptr [esp + 0x24], esi
        fild dword ptr [esp + 0x24]
        fst dword ptr [ecx + 0x78]
        xor esi, esi
        add edi, eax
        mov dword ptr [esp + 0x24], edi
        mov dword ptr [ecx + 0x7c], esi
        fild dword ptr [esp + 0x24]
        mov edx, 0x3f800000
        mov dword ptr [ecx + 0x8c], esi
        pop edi
        pop esi
        fstp dword ptr [ecx + 0x84]
        mov dword ptr [ecx + 0x80], edx
        mov dword ptr [ecx + 0x90], edx
        fstp dword ptr [ecx + 0x88]
        pop ebx
        add esp, 0x14
        ret 8
    }
}
}
