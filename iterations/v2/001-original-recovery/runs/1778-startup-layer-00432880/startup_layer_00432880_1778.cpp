// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00432880_1778.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00432880(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2) {
    __asm {
        mov eax, dword ptr [esp + 8]
        sub esp, 0x30
        push ebx
        push ebp
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x40]
        push edi
        push eax
        push ecx
        call sink_004207e0
        add esp, 8
        call sink_00420bf0
        mov ebx, edx
        mov edi, eax
        push ebx
        push edi
        mov ecx, esi
        call sink_004342e0
        mov ecx, dword ptr [esi + 0xc4]
        push ebx
        push edi
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        mov ebp, dword ptr [esi + 0xc8]
        test ebp, ebp
        je L_00432880_054
        mov ecx, ebp
        call callee_00466e90
        push ebp
        call application_release_0059f050
        add esp, 4
L_00432880_054:
        call sink_00420c20
        mov dword ptr [esp + 0x28], eax
        mov dword ptr [esp + 0x2c], edx
        call sink_00420990
        mov dword ptr [esp + 0x44], eax
        mov dword ptr [esp + 0x48], edx
        call sink_00420c20
        mov dword ptr [esp + 0x30], eax
        mov dword ptr [esp + 0x34], edx
        call sink_00420990
        mov dword ptr [esp + 0x10], eax
        mov dword ptr [esp + 0x14], edx
        call sink_00420c20
        mov dword ptr [esp + 0x38], eax
        mov ebp, edx
        call sink_00420c20
        mov ecx, dword ptr [render_display_00628130]
        mov dword ptr [esp + 0x3c], edx
        push ecx
        fld dword ptr [ecx + 8]
        fstp dword ptr [esp]
        fld dword ptr [ecx + 4]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x50]
        fadd dword ptr [esp + 0x34]
        push 0
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x20]
        fadd dword ptr [esp + 0x40]
        push ecx
        fstp dword ptr [esp]
        push ebp
        push eax
        push 4
        call sink_004672f0
        mov dword ptr [esi + 0xc8], eax
        mov ecx, dword ptr [data_0060d4d4]
        lea edx, [ebx + 0xa]
        lea eax, [edi + 0xa]
        mov edi, dword ptr [ecx]
        push edx
        push eax
        call dword ptr [edi + 0xc]
        mov eax, dword ptr [render_display_actual_width_00619784]
        mov ecx, dword ptr [render_display_actual_height_00619788]
        mov dword ptr [esp + 0x28], eax
        lea edx, [esp + 0x18]
        mov dword ptr [esp + 0x2c], ecx
        lea eax, [esp + 0x1c]
        push edx
        lea ecx, [esp + 0x24]
        push eax
        lea edx, [esp + 0x2c]
        push ecx
        push edx
        push 0x13
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [esi + 0xd4]
        add esp, 8
        push eax
        call sink_00431400
        call sink_004205a0
        mov ebx, eax
        call sink_00420990
        mov dword ptr [esp + 0x30], eax
        mov dword ptr [esp + 0x34], edx
        call sink_00420990
        fild dword ptr [esp + 0x2c]
        mov dword ptr [esp + 0x38], eax
        mov dword ptr [esp + 0x3c], edx
        fstp dword ptr [esp + 0x10]
        call sink_004205c0
        mov dword ptr [esp + 0x44], eax
        fild dword ptr [esp + 0x44]
        fdiv dword ptr [esp + 0x34]
        fsubr dword ptr [esp + 0x10]
        fld dword ptr [esp + 0x18]
        fdiv dword ptr [esp + 0x3c]
        fsubp st(1),st
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esi + 0xd4]
        mov edi, eax
        push edi
        push ebx
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0xc]
        call sink_00420990
        fild dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x38], eax
        mov dword ptr [esp + 0x3c], edx
        fstp dword ptr [esp + 0x10]
        call sink_004205a0
        mov dword ptr [esp + 0x44], eax
        fild dword ptr [esp + 0x44]
        fdiv dword ptr [esp + 0x38]
        fsubr dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esi + 0xdc]
        push edi
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x30
        ret 8
    }
}
}
