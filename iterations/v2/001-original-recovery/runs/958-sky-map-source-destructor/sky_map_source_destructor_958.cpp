// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045c6a0..0045c782, 227B. Map-source destructor; literal transcription with
// only the four direct call targets bound. The two virtual calls go through
// fixture-provided object vtables and are transcribed verbatim.
#include "sky_map_source_destructor_958.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

__declspec(naked) void __fastcall sky_map_source_dtor_0045c6a0(void*, void*) {
    __asm {
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        push edi
        mov ebp, 0xf
        mov dword ptr [ebx], 0x5b3eb8
        lea edi, [ebx + 0x2c]
        L_014_0045c6a0:
        mov esi, dword ptr [edi]
        test esi, esi
        je L_03d_0045c6a0
        mov ecx, dword ptr [esi]
        test ecx, ecx
        je L_027_0045c6a0
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax + 4]
        L_027_0045c6a0:
        push esi
        call application_release_0059f050
        mov dword ptr [edi], 0
        mov eax, dword ptr [ebx + 0x68]
        add esp, 4
        dec eax
        mov dword ptr [ebx + 0x68], eax
        L_03d_0045c6a0:
        add edi, 4
        dec ebp
        jne L_014_0045c6a0
        lea edi, [ebx + 0x88]
        mov ebp, 3
        L_04e_0045c6a0:
        mov esi, dword ptr [edi]
        test esi, esi
        je L_064_0045c6a0
        mov ecx, esi
        call scene_child_00468960
        push esi
        call application_release_0059f050
        add esp, 4
        L_064_0045c6a0:
        add edi, 4
        dec ebp
        jne L_04e_0045c6a0
        mov ecx, dword ptr [ebx + 0xf8]
        push ecx
        call application_release_0059f050
        mov esi, dword ptr [ebx + 0x74]
        add esp, 4
        test esi, esi
        je L_090_0045c6a0
        mov ecx, esi
        call sky_release_a_00460eb0
        push esi
        call application_release_0059f050
        add esp, 4
        L_090_0045c6a0:
        mov esi, dword ptr [ebx + 0x6c]
        test esi, esi
        je L_0a7_0045c6a0
        mov ecx, esi
        call sky_release_a_00460eb0
        push esi
        call application_release_0059f050
        add esp, 4
        L_0a7_0045c6a0:
        mov esi, dword ptr [ebx + 0x70]
        test esi, esi
        je L_0be_0045c6a0
        mov ecx, esi
        call sky_release_b_0045df20
        push esi
        call application_release_0059f050
        add esp, 4
        L_0be_0045c6a0:
        lea esi, [ebx + 0x78]
        mov edi, 4
        L_0c6_0045c6a0:
        mov ecx, dword ptr [esi]
        test ecx, ecx
        je L_0d2_0045c6a0
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
        L_0d2_0045c6a0:
        add esi, 4
        dec edi
        jne L_0c6_0045c6a0
        pop edi
        pop esi
        mov dword ptr [ebx], 0x5b3e70
        pop ebp
        pop ebx
        ret
    }
}

} // namespace porsche
