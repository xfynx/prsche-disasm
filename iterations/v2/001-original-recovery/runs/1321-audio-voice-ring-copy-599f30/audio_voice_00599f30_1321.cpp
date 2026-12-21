// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599f30_1321.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_ring_copy_00599f30(void* ring, std::int32_t* source_count, void** dest) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        push ebx
        push ebp
        mov ecx, dword ptr [eax + 0x2c]
        mov edx, dword ptr [edx]
        mov ebx, dword ptr [eax + 0x28]
        push esi
        lea esi, [eax + ecx*4 + 0x828]
        mov ecx, dword ptr [esp + 0x18]
        push edi
        cmp edx, ebx
        mov edi, dword ptr [ecx]
        mov eax, edx
        jle L_00599f30_029
        mov eax, ebx
L_00599f30_029:
        lea ecx, [eax*4]
        sub ebx, eax
        mov ebp, ecx
        sub edx, eax
        shr ecx, 2
        rep movsd
        mov ecx, ebp
        and ecx, 3
        rep movsb
        mov ecx, dword ptr [esp + 0x14]
        pop edi
        mov esi, dword ptr [ecx + 0x2c]
        mov dword ptr [ecx + 0x28], ebx
        add esi, eax
        mov dword ptr [ecx + 0x2c], esi
        mov ecx, dword ptr [esp + 0x14]
        pop esi
        pop ebp
        mov dword ptr [ecx], edx
        mov ecx, dword ptr [esp + 0x10]
        pop ebx
        mov edx, dword ptr [ecx]
        lea edx, [edx + eax*4]
        mov dword ptr [ecx], edx
        ret
    }
}
}
