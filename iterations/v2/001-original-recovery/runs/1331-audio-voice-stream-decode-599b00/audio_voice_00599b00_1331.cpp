// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599b00_1331.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_stream_decode_00599b00(std::int32_t value, float factor, std::uint8_t** byte_position, float* accumulator) {
    __asm {
        fld dword ptr [esp + 8]
        fcomp dword ptr [float_one_005b24a8]
        fild dword ptr [esp + 4]
        push ebx
        mov ebx, dword ptr [esp + 8]
        mov eax, ebx
        push esi
        cdq
        fld st(0)
        fmul dword ptr [esp + 0x10]
        push edi
        mov edi, dword ptr [esp + 0x18]
        sub eax, edx
        mov edx, dword ptr [esp + 0x1c]
        mov esi, dword ptr [edi]
        mov ecx, eax
        fstp dword ptr [esp + 0x10]
        xor eax, eax
        mov al, byte ptr [esi]
        fadd dword ptr [edx]
        sar ecx, 1
        add ecx, eax
        fnstsw ax
        fsub dword ptr [esp + 0x10]
        test ah, 1
        je L_00599b00_0b5
        lea eax, [ebx + ebx]
        sub eax, ecx
        mov dword ptr [esp + 0x14], eax
        fild dword ptr [esp + 0x14]
        fadd dword ptr [edx]
        fld dword ptr [esp + 0x10]
        fadd st(0), st(0)
        fsubp st(1), st
        fstp dword ptr [esp + 0x10]
        fcom dword ptr [float_zero_005b23f8]
        fld st(0)
        fnstsw ax
        test ah, 1
        je L_00599b00_071
        fchs
L_00599b00_071:
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [float_zero_005b23f8]
        fld dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_00599b00_088
        fchs
L_00599b00_088:
        fxch st(1)
        fcomp st(1)
        fnstsw ax
        test ah, 1
        fstp st(0)
        je L_00599b00_0a0
        fstp dword ptr [edx]
        inc esi
        xor eax, eax
        mov dword ptr [edi], esi
        pop edi
        pop esi
        pop ebx
        ret
L_00599b00_0a0:
        mov eax, dword ptr [esp + 0x10]
        add esi, 2
        mov dword ptr [edi], esi
        mov dword ptr [edx], eax
        mov eax, ecx
        pop edi
        pop esi
        pop ebx
        fstp st(0)
        neg eax
        ret
L_00599b00_0b5:
        lea eax, [ecx + ebx]
        mov dword ptr [esp + 0x14], eax
        fild dword ptr [esp + 0x14]
        fadd dword ptr [edx]
        fsub dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x10]
        fcom dword ptr [float_zero_005b23f8]
        fld st(0)
        fnstsw ax
        test ah, 1
        je L_00599b00_0db
        fchs
L_00599b00_0db:
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [float_zero_005b23f8]
        fld dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_00599b00_0f2
        fchs
L_00599b00_0f2:
        fxch st(1)
        fcomp st(1)
        fnstsw ax
        test ah, 1
        fstp st(0)
        je L_00599b00_10a
        fstp dword ptr [edx]
        inc esi
        xor eax, eax
        mov dword ptr [edi], esi
        pop edi
        pop esi
        pop ebx
        ret
L_00599b00_10a:
        mov eax, dword ptr [esp + 0x10]
        inc esi
        mov dword ptr [edi], esi
        pop edi
        mov dword ptr [edx], eax
        pop esi
        fstp st(0)
        mov eax, ecx
        pop ebx
        ret
    }
}
}
