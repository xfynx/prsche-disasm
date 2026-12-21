// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0040dba0_1404.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_403e40_call_0040dba0(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov eax, ecx
        mov ecx, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [esp + 0x10]
        mov dword ptr [eax + 8], ecx
        push edi
        mov dword ptr [eax + 4], edx
        mov dword ptr [eax], 0x5b26fc
        mov dword ptr [eax + 0x5c], 0
        mov edi, dword ptr [esi]
        lea ecx, [eax + 0xc]
        fild dword ptr [esp + 0x1c]
        mov dword ptr [ecx], edi
        mov edi, dword ptr [esi + 4]
        mov dword ptr [ecx + 4], edi
        mov esi, dword ptr [esi + 8]
        lea edi, [eax + 0x18]
        mov dword ptr [ecx + 8], esi
        mov esi, dword ptr [esp + 0x18]
        mov ecx, 9
        rep movsd
        fmul dword ptr [angle_scale_005b2708]
        fstp dword ptr [eax + 0x60]
        lea ecx, [eax + 0x30]
        lea esi, [eax + 0x3c]
        mov edi, dword ptr [ecx]
        mov dword ptr [esi], edi
        mov edi, dword ptr [ecx + 4]
        mov dword ptr [esi + 4], edi
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esi + 8], ecx
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [eax + 0x64], ecx
        mov ecx, dword ptr [esp + 0x24]
        mov dword ptr [eax + 0x48], ecx
        mov esi, dword ptr [track_road_data_00628bc0]
        lea ecx, [ecx + ecx*4]
        mov esi, dword ptr [esi + 0xc]
        shl ecx, 4
        lea ecx, [esi + ecx + 4]
        lea esi, [eax + 0x4c]
        mov edi, dword ptr [ecx]
        mov dword ptr [esi], edi
        mov edi, dword ptr [ecx + 4]
        mov dword ptr [esi + 4], edi
        pop edi
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esi + 8], ecx
        mov ecx, dword ptr [edx + 0x52c]
        or ch, 8
        pop esi
        mov dword ptr [edx + 0x52c], ecx
        ret 0x1c
    }
}
}
