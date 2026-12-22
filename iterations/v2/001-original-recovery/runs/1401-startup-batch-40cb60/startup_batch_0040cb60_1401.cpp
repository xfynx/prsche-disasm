// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0040cb60_1401.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_403e40_call_0040cb60(void* self, void* unused_edx, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esp + 0x28]
        mov edi, dword ptr [esp + 0x10]
        push ecx
        push edi
        push eax
        lea ecx, [esi + 8]
        mov dword ptr [esi], 0x5b2500
        mov dword ptr [esi + 4], eax
        call startup_403e40_call_00403620
        mov eax, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x18]
        push eax
        push edi
        mov ecx, esi
        mov dword ptr [esi], 0x5b26c8
        mov dword ptr [esi + 0x7c], edx
        call startup_403e40_call_0040cca0
        mov ecx, dword ptr [esi + 4]
        mov eax, 0x3f800000
        mov dword ptr [ecx + 0x1098], eax
        mov edx, dword ptr [esi + 4]
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [edx + 0x109c], eax
        mov eax, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x24]
        mov dword ptr [esi + 0x80], eax
        xor eax, eax
        mov dword ptr [esi + 0x84], ecx
        mov dword ptr [esi + 0x88], edx
        mov edx, dword ptr [esi + 4]
        mov dword ptr [esi + 0x8c], eax
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        mov edi, dword ptr [edx + 0xeb0]
        mov dword ptr [esi + 0x44], eax
        neg ecx
        sbb ecx, ecx
        mov dword ptr [esi + 0x90], eax
        and ecx, 0xfffffffe
        mov eax, esi
        inc ecx
        cmp edi, ecx
        pop edi
        pop esi
        ret 0x20
    }
}
}
