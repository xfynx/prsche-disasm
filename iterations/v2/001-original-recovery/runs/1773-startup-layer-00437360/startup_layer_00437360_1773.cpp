// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00437360_1773.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00437360(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x18
        mov eax, dword ptr [render_display_actual_width_00619784]
        push esi
        cdq
        sub eax, edx
        mov esi, ecx
        sar eax, 1
        mov dword ptr [esi + 0x1c], eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        sub eax, edx
        push edi
        sar eax, 1
        mov dword ptr [esi + 0x20], eax
        lea eax, [esp + 0x14]
        lea ecx, [esp + 0xc]
        push eax
        lea edx, [esp + 0x1c]
        push ecx
        lea eax, [esp + 0x24]
        push edx
        push eax
        push 0x46ef
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [esi + 0x10]
        add esp, 8
        push eax
        call sink_00431400
        fild dword ptr [esi + 0x1c]
        fld dword ptr [esp + 0xc]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fld st(1)
        fsub st,st(1)
        fst dword ptr [esp + 8]
        fsub dword ptr [audio_stream_metric_five_005b2400]
        call audio_stream_ftol_005a0f98
        fadd st,st(1)
        mov dword ptr [esi + 0x28], eax
        mov dword ptr [esi + 0x30], eax
        fadd dword ptr [audio_stream_metric_five_005b2400]
        call audio_stream_ftol_005a0f98
        mov dword ptr [esi + 0x38], eax
        mov dword ptr [esi + 0x40], eax
        mov eax, dword ptr [esi + 0x20]
        fstp st(0)
        mov dword ptr [esp + 0x10], eax
        lea edi, [eax - 5]
        fild dword ptr [esp + 0x10]
        mov dword ptr [esi + 0x2c], edi
        fadd dword ptr [esp + 0x14]
        fadd dword ptr [audio_stream_metric_five_005b2400]
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 8]
        mov dword ptr [esi + 0x34], eax
        mov dword ptr [esi + 0x3c], edi
        mov dword ptr [esi + 0x44], eax
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esi + 0x10]
        mov dword ptr [esi + 0x1c], eax
        mov eax, dword ptr [esi + 0x20]
        mov edx, dword ptr [ecx]
        push eax
        mov eax, dword ptr [esi + 0x1c]
        push eax
        call dword ptr [edx + 0xc]
        pop edi
        pop esi
        add esp, 0x18
        ret
    }
}
}
