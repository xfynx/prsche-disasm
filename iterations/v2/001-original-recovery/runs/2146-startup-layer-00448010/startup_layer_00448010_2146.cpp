// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00448010_2146.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00448010(void* self, void* unused_edx, std::uint32_t first, std::uint32_t second) {
    __asm {
        sub esp, 0x10
        push ebx
        push ebp
        mov ebp, ecx
        xor ebx, ebx
        mov dword ptr [esp + 8], ebx
        cmp dword ptr [ebp], ebx
        jbe L_00448010_0f5
        push esi
        xor esi, esi
        push edi
        mov dword ptr [esp + 0x14], esi
L_00448010_01e:
        add esi, dword ptr [ebp + 4]
        mov eax, dword ptr [esi]
        lea ecx, [eax + eax*2]
        lea edx, [eax + ecx*4]
        mov eax, dword ptr [esp + 0x24]
        lea ecx, [esp + 0x18]
        lea edi, [eax + edx*4]
        lea edx, [esp + 0x1c]
        push ecx
        push edx
        mov ecx, dword ptr [edi + 0x18]
        call callee_00535fb0
        mov eax, dword ptr [esp + 0x18]
        push 0x10
        push eax
        call child_005345a0
        mov ecx, dword ptr [edi + 0x10]
        add esp, 8
        cmp ecx, ebx
        mov dword ptr [edi + 0x28], eax
        je L_00448010_077
        push eax
        call render_display_texture_bind_00534480
        mov ecx, dword ptr [edi + 0x10]
        push ebx
        push ebx
        mov edx, dword ptr [ecx + 0x28]
        push edx
        call splash_progress_driver_draw_0053d570
        add esp, 0x10
        call window_shutdown_prepare_00534550
L_00448010_077:
        mov eax, dword ptr [edi + 0x28]
        push eax
        call render_display_texture_bind_00534480
        mov eax, dword ptr [esi + 4]
        add esp, 4
        xor edi, edi
        cmp eax, ebx
        jbe L_00448010_0a6
L_00448010_08c:
        mov ecx, dword ptr [esp + 0x28]
        push ecx
        mov ecx, dword ptr [esi + 8]
        add ecx, ebx
        call callee_00448110
        mov eax, dword ptr [esi + 4]
        inc edi
        add ebx, 0xc
        cmp edi, eax
        jb L_00448010_08c
L_00448010_0a6:
        call window_shutdown_prepare_00534550
        mov esi, dword ptr [esi]
        mov ecx, dword ptr [esp + 0x24]
        lea edx, [esi + esi*2]
        lea eax, [esi + edx*4]
        mov edx, dword ptr [ecx + eax*4 + 0x28]
        push edx
        lea esi, [ecx + eax*4]
        call render_display_release_texture_00533f80
        mov ecx, dword ptr [esi + 0x18]
        xor ebx, ebx
        add esp, 4
        mov dword ptr [esi + 0x28], ebx
        call callee_00535ff0
        mov eax, dword ptr [esp + 0x10]
        mov esi, dword ptr [esp + 0x14]
        mov ecx, dword ptr [ebp]
        inc eax
        add esi, 0xc
        cmp eax, ecx
        mov dword ptr [esp + 0x10], eax
        mov dword ptr [esp + 0x14], esi
        jb L_00448010_01e
        pop edi
        pop esi
L_00448010_0f5:
        pop ebp
        pop ebx
        add esp, 0x10
        ret 8
    }
}
}
