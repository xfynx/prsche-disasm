// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5acdff.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl formatter_stream_ungetc_core_005acdff(int character, FormatterOriginalDescriptor32* stream) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        cmp ebx, -1
        push esi
        je L_005acdff_04c
        mov esi, dword ptr [esp + 0x10]
        mov eax, dword ptr [esi + 0xc]
        test al, 1
        jne L_005acdff_01e
        test al, 0x80
        je L_005acdff_04c
        test al, 2
        jne L_005acdff_04c
L_005acdff_01e:
        cmp dword ptr [esi + 8], 0
        jne L_005acdff_02b
        push esi
        call formatter_cleanup_prepare_descriptor_005abef1
        pop ecx
L_005acdff_02b:
        mov eax, dword ptr [esi]
        cmp eax, dword ptr [esi + 8]
        jne L_005acdff_03b
        cmp dword ptr [esi + 4], 0
        jne L_005acdff_04c
        inc eax
        mov dword ptr [esi], eax
L_005acdff_03b:
        test byte ptr [esi + 0xc], 0x40
        je L_005acdff_052
        dec dword ptr [esi]
        mov eax, dword ptr [esi]
        cmp byte ptr [eax], bl
        je L_005acdff_058
        inc eax
        mov dword ptr [esi], eax
L_005acdff_04c:
        or eax, 0xffffffff
L_005acdff_04f:
        pop esi
        pop ebx
        ret
L_005acdff_052:
        dec dword ptr [esi]
        mov eax, dword ptr [esi]
        mov byte ptr [eax], bl
L_005acdff_058:
        mov eax, dword ptr [esi + 0xc]
        inc dword ptr [esi + 4]
        and al, 0xef
        or al, 1
        mov dword ptr [esi + 0xc], eax
        mov eax, ebx
        and eax, 0xff
        jmp L_005acdff_04f
    }
}
}
