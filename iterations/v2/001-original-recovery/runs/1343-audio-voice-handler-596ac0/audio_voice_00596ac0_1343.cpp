// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596ac0_1343.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596ac0(void* object, std::int32_t value) {
    __asm {
        fild dword ptr [esp + 8]
        xor eax, eax
        xor ecx, ecx
        mov ax, word ptr [audio_voice_limit_006b48da]
        push edi
        mov dword ptr [esp + 0xc], eax
        mov eax, dword ptr [esp + 8]
        fild dword ptr [esp + 0xc]
        mov cl, byte ptr [eax]
        mov edi, ecx
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        test edi, edi
        fdivp st(1), st(0)
        fstp dword ptr [esp + 0xc]
        jle L_00596ac0_04d
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push esi
        lea esi, [eax + 4]
L_00596ac0_038:
        movsx edx, word ptr [esi]
        push ebx
        push edx
        call audio_voice_level_apply_005998e0
        add esp, 8
        add esi, 2
        dec edi
        jne L_00596ac0_038
        pop esi
        pop ebx
L_00596ac0_04d:
        pop edi
        ret
    }
}
}
