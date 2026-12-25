// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047a8c0_2230.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0047a8c0(void* begin, void* end, void* unused) {
    __asm {
        sub esp, 0xa4
        mov eax, dword ptr [esp + 0xac]
        push ebx
        mov ebx, dword ptr [esp + 0xac]
        cmp ebx, eax
        mov dword ptr [esp + 4], ebx
        je L_0047a8c0_200
        push ebp
        push esi
        push edi
L_0047a8c0_024:
        mov ecx, 0x14
        mov esi, ebx
        lea edi, [esp + 0x64]
        mov eax, ebx
        rep movsd
        mov ecx, 0x14
        mov esi, ebx
        lea edi, [esp + 0x14]
        rep movsd
        mov esi, dword ptr [esp + 0x48]
        mov edi, dword ptr [ebx - 0x1c]
        lea ecx, [ebx - 0x44]
        cmp esi, edi
        lea edx, [ecx - 0xc]
        jae L_0047a8c0_106
L_0047a8c0_055:
        mov esi, edx
        mov edi, eax
        mov ebx, dword ptr [esi]
        mov dword ptr [edi], ebx
        mov ebx, dword ptr [esi + 4]
        mov dword ptr [edi + 4], ebx
        mov esi, dword ptr [esi + 8]
        mov dword ptr [edi + 8], esi
        mov edi, ecx
        lea esi, [eax + 0xc]
        mov ebx, dword ptr [edi]
        mov dword ptr [esi], ebx
        mov ebx, dword ptr [edi + 4]
        mov dword ptr [esi + 4], ebx
        mov edi, dword ptr [edi + 8]
        mov dword ptr [esi + 8], edi
        lea esi, [ecx + 0xc]
        lea edi, [eax + 0x18]
        mov ebx, dword ptr [esi]
        mov dword ptr [edi], ebx
        mov ebx, dword ptr [esi + 4]
        mov dword ptr [edi + 4], ebx
        mov esi, dword ptr [esi + 8]
        mov dword ptr [edi + 8], esi
        lea esi, [eax + 0x24]
        lea edi, [ecx + 0x18]
        mov ebx, esi
        sub ecx, 0x50
        mov ebp, dword ptr [edi]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edi + 4]
        mov dword ptr [ebx + 4], ebp
        mov edi, dword ptr [edi + 8]
        mov dword ptr [ebx + 8], edi
        mov edi, dword ptr [ecx + 0x74]
        mov dword ptr [esi + 0xc], edi
        mov esi, dword ptr [ecx + 0x78]
        mov dword ptr [eax + 0x34], esi
        mov esi, dword ptr [ecx + 0x7c]
        mov dword ptr [eax + 0x38], esi
        mov esi, dword ptr [ecx + 0x80]
        mov dword ptr [eax + 0x3c], esi
        mov esi, dword ptr [ecx + 0x84]
        mov dword ptr [eax + 0x40], esi
        mov esi, dword ptr [ecx + 0x88]
        mov dword ptr [eax + 0x44], esi
        mov esi, dword ptr [ecx + 0x8c]
        mov dword ptr [eax + 0x48], esi
        mov esi, dword ptr [ecx + 0x90]
        mov dword ptr [eax + 0x4c], esi
        mov esi, dword ptr [esp + 0x48]
        mov edi, dword ptr [ecx + 0x28]
        mov eax, edx
        sub edx, 0x50
        cmp esi, edi
        jb L_0047a8c0_055
        mov ebx, dword ptr [esp + 0x10]
L_0047a8c0_106:
        mov edx, dword ptr [esp + 0x14]
        mov ecx, eax
        mov edi, dword ptr [esp + 0x38]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [ecx + 8], edx
        mov edx, dword ptr [esp + 0x20]
        lea ecx, [eax + 0xc]
        mov dword ptr [eax + 0xc], edx
        mov edx, dword ptr [esp + 0x24]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [ecx + 8], edx
        mov edx, dword ptr [esp + 0x2c]
        lea ecx, [eax + 0x18]
        mov dword ptr [eax + 0x18], edx
        mov edx, dword ptr [esp + 0x30]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [esp + 0x34]
        mov dword ptr [ecx + 8], edx
        lea ecx, [eax + 0x24]
        mov edx, ecx
        mov dword ptr [edx], edi
        mov edi, dword ptr [esp + 0x3c]
        mov dword ptr [edx + 4], edi
        mov edi, dword ptr [esp + 0x40]
        mov dword ptr [edx + 8], edi
        mov edx, dword ptr [esp + 0x44]
        mov dword ptr [ecx + 0xc], edx
        mov edx, dword ptr [esp + 0x50]
        mov dword ptr [eax + 0x3c], edx
        mov edx, dword ptr [esp + 0x54]
        mov ecx, dword ptr [esp + 0x4c]
        mov dword ptr [eax + 0x40], edx
        mov edx, dword ptr [esp + 0x58]
        mov dword ptr [eax + 0x34], esi
        mov dword ptr [eax + 0x44], edx
        mov edx, dword ptr [esp + 0x5c]
        mov dword ptr [eax + 0x48], edx
        mov edx, dword ptr [esp + 0x60]
        test ecx, ecx
        mov dword ptr [eax + 0x38], ecx
        mov dword ptr [eax + 0x4c], edx
        je L_0047a8c0_1a4
        push 3
        call sink_0040efa0
L_0047a8c0_1a4:
        mov ecx, dword ptr [esp + 0x9c]
        test ecx, ecx
        je L_0047a8c0_1e7
        mov eax, dword ptr [ecx - 4]
        lea ebp, [ecx - 4]
        lea edx, [eax + eax*4]
        dec eax
        lea ecx, [ecx + edx*4]
        js L_0047a8c0_1de
        lea esi, [ecx + 4]
        lea edi, [eax + 1]
L_0047a8c0_1c4:
        mov eax, dword ptr [esi - 0x10]
        sub esi, 0x14
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [esi]
        push ecx
        call application_release_0059f050
        add esp, 8
        dec edi
        jne L_0047a8c0_1c4
L_0047a8c0_1de:
        push ebp
        call application_release_0059f050
        add esp, 4
L_0047a8c0_1e7:
        mov eax, dword ptr [esp + 0xbc]
        add ebx, 0x50
        cmp ebx, eax
        mov dword ptr [esp + 0x10], ebx
        jne L_0047a8c0_024
        pop edi
        pop esi
        pop ebp
L_0047a8c0_200:
        pop ebx
        add esp, 0xa4
        ret
    }
}
}
