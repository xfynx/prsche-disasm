// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00410430_1423.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_00410430(void* object, void* service) {
    __asm {
        sub esp, 0x18
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x2c]
        lea eax, [esp + 0x18]
        push edi
        push eax
        mov ecx, esi
        call callee_0046f0f0
        mov ebp, dword ptr [eax]
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x14], ecx
        lea ecx, [esp + 0x1c]
        mov edx, dword ptr [eax + 8]
        mov eax, dword ptr [esi]
        push ecx
        mov ecx, esi
        mov dword ptr [esp + 0x1c], edx
        call dword ptr [eax + 0x38]
        mov ebx, dword ptr [esp + 0x2c]
        mov ecx, dword ptr [eax]
        push 1
        lea edx, [ebx + 0x330]
        mov dword ptr [ebx + 0x330], ecx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [edx + 4], ecx
        mov eax, dword ptr [eax + 8]
        lea ecx, [ebx + 8]
        mov dword ptr [edx + 8], eax
        call startup_frame_init_00473210
        lea esi, [ebx + 0x7bc]
        mov edi, 4
L_00410430_066:
        push 1
        mov ecx, esi
        call startup_frame_init_00473210
        add esi, 0xc4
        dec edi
        jne L_00410430_066
        push ebx
        call session_helper_tick_child_0049af70
        mov edx, dword ptr [esp + 0x18]
        lea esi, [ebx + 0x37c]
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, esi
        lea edi, [ebx + 0x370]
        mov dword ptr [ecx], ebp
        lea ebp, [ebx + 0x364]
        push ebp
        push esi
        mov dword ptr [ecx + 4], edx
        mov edx, edi
        push edi
        mov dword ptr [ecx + 8], eax
        lea ecx, [ebx + 0x3e8]
        mov eax, dword ptr [ebx + 0x3e8]
        mov dword ptr [edx], eax
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], eax
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], ecx
        call vec3_cross_00532880
        push esi
        push edi
        push ebp
        call vec3_cross_00532880
        push ebp
        call callee_004a4810
        lea edi, [ebx + 0x3b8]
        mov ecx, 9
        mov esi, ebp
        push ebx
        rep movsd
        lea edi, [ebx + 0x490]
        mov ecx, 9
        mov esi, ebp
        mov byte ptr [ebx + 0x80], 0x20
        rep movsd
        call callee_0049ab60
        lea edx, [esp + 0x40]
        push edx
        push ebx
        call callee_00499a70
        fstp dword ptr [ebx + 0x41c]
        fld dword ptr [ebx + 0x334]
        fsub dword ptr [ebx + 0x424]
        add esp, 0x2c
        xor edx, edx
        mov dword ptr [ebx + 0x424], edx
        lea eax, [ebx + 0x820]
        pop edi
        pop esi
        fstp dword ptr [ebx + 0x334]
        pop ebp
        mov ecx, 4
        pop ebx
L_00410430_13c:
        mov dword ptr [eax + 0x1c], edx
        mov dword ptr [eax], edx
        mov dword ptr [eax + 8], edx
        add eax, 0xc4
        dec ecx
        jne L_00410430_13c
        add esp, 0x18
        ret
    }
}
}
