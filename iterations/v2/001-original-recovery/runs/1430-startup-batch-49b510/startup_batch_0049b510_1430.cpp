// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0049b510_1430.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_0049b510(void* frame, std::uint32_t value, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, std::uint32_t a7) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push ebx
        push esi
        mov esi, dword ptr [esp + 0xc]
        xor ebx, ebx
        push edi
        mov dword ptr [esi], eax
        mov byte ptr [esi + 0x7e], bl
        mov byte ptr [esi + 0x7d], bl
        mov byte ptr [esi + 0x7c], 1
        call heap_lock_create_005321f0
        fld dword ptr [esp + 0x20]
        fmul dword ptr [esp + 0x20]
        fld dword ptr [esp + 0x24]
        fmul dword ptr [esp + 0x24]
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x24]
        mov dword ptr [esi + 0x74], eax
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [esi + 0x5c], ebx
        mov dword ptr [esi + 0x60], ebx
        mov dword ptr [esi + 0x64], ebx
        mov dword ptr [esi + 0x6c], ebx
        faddp st(1),st
        mov dword ptr [esi + 0x68], ebx
        push ecx
        mov dword ptr [esi + 0x70], ebx
        mov dword ptr [esi + 0x330], ebx
        fstp dword ptr [esp]
        mov dword ptr [esi + 0x334], ebx
        mov dword ptr [esi + 0x338], ebx
        mov dword ptr [esi + 0x33c], ebx
        mov dword ptr [esi + 0x340], ebx
        mov dword ptr [esi + 0x344], ebx
        mov dword ptr [esi + 0x35c], ebx
        mov dword ptr [esi + 0x3a8], ecx
        mov dword ptr [esi + 0x3ac], edx
        mov dword ptr [esi + 0x3b0], eax
        call math_fsqrt_005327d0
        fst dword ptr [esi + 0x3b4]
        fld st(0)
        fmul st,st(1)
        fld dword ptr [esp + 0x2c]
        fmul dword ptr [esp + 0x2c]
        faddp st(1),st
        fstp dword ptr [esp]
        fstp st(0)
        call math_fsqrt_005327d0
        mov eax, dword ptr [esi + 0x52c]
        add esp, 4
        fstp dword ptr [esi + 0x3b4]
        test al, 0x10
        je L_0049b510_0e1
        fld dword ptr [esp + 0x20]
        fmul dword ptr [esp + 0x24]
        fmul dword ptr [esp + 0x28]
        fmul dword ptr [const_005b368c]
        fstp dword ptr [esi + 0x354]
        jmp L_0049b510_0eb
L_0049b510_0e1:
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x354], ecx
L_0049b510_0eb:
        test al, 4
        je L_0049b510_105
        cmp dword ptr [startup_phase_word_006573fc], ebx
        je L_0049b510_105
        fld dword ptr [esi + 0x354]
        fmul dword ptr [const_005b240c]
        jmp L_0049b510_11f
L_0049b510_105:
        mov edx, dword ptr [esi + 0x558]
        cmp dword ptr [edx + 0x518], ebx
        je L_0049b510_125
        fld dword ptr [esi + 0x354]
        fmul dword ptr [const_005b49b0]
L_0049b510_11f:
        fstp dword ptr [esi + 0x354]
L_0049b510_125:
        fld dword ptr [const_005b24a8]
        fdiv dword ptr [esi + 0x354]
        mov ecx, 0x3f800000
        mov eax, 1
        lea edi, [esi + 0x4e4]
        push esi
        fstp dword ptr [esi + 0x358]
        fld dword ptr [esi + 0x354]
        fmul dword ptr [const_005b2460]
        fst dword ptr [esi + 0x394]
        fld dword ptr [const_005b24a8]
        fdiv st,st(1)
        fstp dword ptr [esi + 0x398]
        mov dword ptr [esi + 0x388], ebx
        mov dword ptr [esi + 0x38c], ebx
        mov dword ptr [esi + 0x390], ebx
        mov dword ptr [esi + 0x39c], ebx
        mov dword ptr [esi + 0x3a0], ecx
        mov dword ptr [esi + 0x3a4], ebx
        mov dword ptr [esi + 0x460], eax
        mov dword ptr [esi + 0x464], eax
        mov dword ptr [esi + 0x84], ecx
        mov ecx, 0xa
        xor eax, eax
        mov word ptr [esi + 0x418], bx
        mov dword ptr [esi + 0x420], ebx
        mov dword ptr [esi + 0x424], ebx
        mov dword ptr [esi + 0x428], ebx
        mov dword ptr [esi + 0x360], ebx
        mov dword ptr [esi + 0x40c], ebx
        mov dword ptr [esi + 0x42c], ebx
        mov dword ptr [esi + 0x430], ebx
        mov dword ptr [esi + 0x434], ebx
        mov dword ptr [esi + 0x438], ebx
        mov dword ptr [esi + 0x43c], ebx
        mov dword ptr [esi + 0x454], ebx
        mov dword ptr [esi + 0x458], ebx
        mov dword ptr [esi + 0x45c], ebx
        rep stosd
        fstp st(0)
        mov byte ptr [esi + 0x80], bl
        mov word ptr [esi + 0x41a], bx
        mov byte ptr [esi + 0x7f], 1
        mov dword ptr [esi + 0x3c], ebx
        call startup_frame_call_0049abc0
        push esi
        call startup_frame_call_0049ae30
        add esp, 8
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
