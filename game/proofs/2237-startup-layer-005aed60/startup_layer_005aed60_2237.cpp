// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005aed60_2237.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl sink_005aed60(const char* text, void* second, std::uint32_t mode) {
    __asm {
        sub esp, 0x88
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 8]
        push esi
        push edi
        mov edi, dword ptr [esp + 0x94]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x10]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        lea edi, [esp + 0x10]
        or ecx, 0xffffffff
        repne scasb
        not ecx
        dec ecx
        lea ecx, [esp + ecx + 0xf]
        cmp ecx, edx
        jbe L_005aed60_065
L_005aed60_04a:
        mov al, byte ptr [ecx]
        cmp al, 0x2e
        je L_005aed60_065
        cmp al, 0x3a
        je L_005aed60_065
        cmp al, 0x2f
        je L_005aed60_065
        cmp al, 0x5c
        je L_005aed60_065
        dec ecx
        lea eax, [esp + 0x10]
        cmp ecx, eax
        ja L_005aed60_04a
L_005aed60_065:
        cmp byte ptr [ecx], 0x2e
        je L_005aed60_09b
        mov edi, dword ptr [data_005e663c]
        or ecx, 0xffffffff
        xor eax, eax
        push ebx
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [esp + 0x14]
        mov esi, edi
        mov ebx, ecx
        mov edi, edx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, ebx
        dec edi
        shr ecx, 2
        rep movsd
        mov ecx, ebx
        pop ebx
        and ecx, 3
        rep movsb
L_005aed60_09b:
        mov eax, dword ptr [esp + 0x98]
        lea ecx, [esp + 0x10]
        push eax
        push ecx
        call sink_0056e3e0
        mov esi, eax
        add esp, 8
        test esi, esi
        je L_005aed60_142
        push 4
        push esi
        call render_descriptor_read_be_0056e290
        add esp, 8
        cmp eax, 0x53485049
        je L_005aed60_174
        cmp eax, 0x53485053
        je L_005aed60_174
        mov eax, dword ptr [esp + 0x9c]
        test eax, eax
        je L_005aed60_12e
        push 4
        lea edx, [esp + 0xc]
        push 0x53485049
        push edx
        mov byte ptr [esp + 0x18], 0
        call heap_word_0056e2c0
        lea eax, [esp + 0x1c]
        lea ecx, [esp + 0x14]
        push eax
        push ecx
        lea edx, [esp + 0x24]
        push esi
        push edx
        push offset string_005c2490
        mov dword ptr [shared_runtime_word_005deb74], offset string_005c247c
        mov dword ptr [shared_runtime_word_005deb78], 0x74
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 0x20
L_005aed60_12e:
        push esi
        call free_00531f90
        add esp, 4
        xor eax, eax
        pop edi
        pop esi
        add esp, 0x88
        ret
L_005aed60_142:
        mov eax, dword ptr [esp + 0x9c]
        test eax, eax
        je L_005aed60_174
        lea eax, [esp + 0x10]
        mov dword ptr [shared_runtime_word_005deb74], offset string_005c247c
        push eax
        push offset string_005c2450
        mov dword ptr [shared_runtime_word_005deb78], 0x7c
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 8
L_005aed60_174:
        mov eax, esi
        pop edi
        pop esi
        add esp, 0x88
        ret
    }
}
}
