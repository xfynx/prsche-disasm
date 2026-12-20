// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_447920.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00447920(void* self, void* unused_edx, void* arg1, std::uint32_t flags) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        mov al, byte ptr [esi + 0x15]
        test al, al
        jne L_00447920_02b
        mov eax, dword ptr [esi + 0x10]
        test eax, eax
        je L_00447920_01b
        push eax
        call render_display_release_texture_00533f80
        add esp, 4
L_00447920_01b:
        mov eax, dword ptr [esi + 0x28]
        test eax, eax
        je L_00447920_02b
        push eax
        call render_display_release_texture_00533f80
        add esp, 4
L_00447920_02b:
        mov edi, dword ptr [esp + 0xc]
        mov edx, dword ptr [esi + 0x30]
        push ebx
        mov bl, byte ptr [esp + 0x14]
        mov byte ptr [esi + 0x14], bl
        mov eax, dword ptr [edi + 4]
        mov dword ptr [esi], eax
        mov ecx, dword ptr [edi + 8]
        mov eax, dword ptr [esi + 0x24]
        push 1
        push 0
        mov dword ptr [esi + 4], ecx
        mov ecx, dword ptr [edi + 0x28]
        push edx
        push eax
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x2c]
        call callee_0044b020
        mov dword ptr [esi + 0x18], eax
        mov edx, dword ptr [eax + 0xc]
        mov dword ptr [esi + 8], edx
        mov ecx, dword ptr [eax + 0x10]
        test bl, bl
        mov dword ptr [esi + 0xc], ecx
        mov byte ptr [esi + 0x15], 0
        pop ebx
        je L_00447920_0c7
        lea edx, [esp + 0x10]
        lea ecx, [esp + 0xc]
        push edx
        push ecx
        mov ecx, eax
        call callee_00535fb0
        mov eax, dword ptr [esp + 0x10]
        xor edx, edx
        mov dl, byte ptr [edi + 0xd]
        push 0x10
        movsx ecx, word ptr [eax + 6]
        push edx
        push ecx
        movsx edx, word ptr [eax + 4]
        push edx
        call render_display_texture_create_00535950
        push eax
        mov dword ptr [esi + 0x10], eax
        call render_display_texture_bind_00534480
        mov eax, dword ptr [esp + 0x24]
        push 0
        push 0
        push eax
        call splash_progress_driver_draw_0053d570
        add esp, 0x20
        call splash_progress_driver_frame_end_00534550
        mov ecx, dword ptr [esi + 0x18]
        call callee_00535ff0
L_00447920_0c7:
        pop edi
        pop esi
        ret 8
    }
}
}
