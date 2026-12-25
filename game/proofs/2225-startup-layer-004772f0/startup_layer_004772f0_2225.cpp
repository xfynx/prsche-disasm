// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004772f0_2225.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004772f0(void* self, void* unused_edx, unsigned int index) {
    __asm {
        sub esp, 0xa8
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        push edi
        mov edi, dword ptr [esp + 0xbc]
        mov eax, dword ptr [ebp + 4]
        mov ecx, dword ptr [eax + 0x1c]
        mov esi, dword ptr [ecx + edi*8 + 4]
        mov ecx, esi
        mov dword ptr [esp + 0x24], esi
        mov dword ptr [esp + 0x38], esi
        call sink_0059f870
        mov edx, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        shr edx, 5
        shl edx, 4
        add eax, edx
        shl ecx, 4
        add ecx, eax
        lea eax, [esp + 0x40]
        mov dword ptr [esp + 0x3c], ecx
        mov ecx, 7
L_004772f0_04c:
        mov dword ptr [eax], 0
        mov dword ptr [eax + 4], 0
        add eax, 8
        dec ecx
        jne L_004772f0_04c
        mov edx, dword ptr [data_005e5094]
        mov eax, dword ptr [esp + 0x38]
        push -1
        push edx
        push eax
        lea ecx, [esp + 0x6c]
        call callee_0043c720
        cmp eax, dword ptr [esp + 0x3c]
        je L_004772f0_085
        mov ecx, eax
        call callee_0043c6d0
        jmp L_004772f0_087
L_004772f0_085:
        xor eax, eax
L_004772f0_087:
        test byte ptr [eax], 0x40
        jne L_004772f0_3cb
        mov ecx, dword ptr [data_005e5094]
        mov edx, dword ptr [esp + 0x38]
        push -1
        push ecx
        push edx
        lea ecx, [esp + 0x6c]
        call callee_0043c720
        cmp eax, dword ptr [esp + 0x3c]
        je L_004772f0_0b4
        mov ecx, eax
        call callee_0043c6d0
L_004772f0_0b4:
        mov eax, dword ptr [data_005e5094]
        mov ecx, dword ptr [esp + 0x38]
        push -1
        push eax
        push ecx
        lea ecx, [esp + 0x6c]
        call callee_0043c720
        cmp eax, dword ptr [esp + 0x3c]
        je L_004772f0_0d9
        mov ecx, eax
        call callee_0043c6d0
        jmp L_004772f0_0db
L_004772f0_0d9:
        xor eax, eax
L_004772f0_0db:
        mov edx, dword ptr [eax + 0x44]
        mov ecx, dword ptr [startup_container_00628ba0]
        push edx
        call callee_0047ed90
        mov esi, eax
        test esi, esi
        mov dword ptr [esp + 0x1c], esi
        je L_004772f0_3cb
        mov eax, dword ptr [esi + 0x10]
        mov ecx, dword ptr [ebp + 8]
        cmp eax, 3
        jne L_004772f0_346
        mov eax, dword ptr [ecx + 0x40]
        lea ebx, [edi*8]
        sub ebx, edi
        shl ebx, 3
        mov edx, dword ptr [eax + ebx + 0x30]
        push edx
        call callee_00478640
        mov edi, eax
        xor eax, eax
        cmp edi, eax
        mov dword ptr [esp + 0x28], edi
        jl L_004772f0_3cb
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [ebp + 8]
        push offset session_player_fallback_vector_005bb2b0
        mov ecx, dword ptr [eax + 0x40]
        lea edx, [ecx + ebx + 0xc]
        lea ecx, [esp + 0x7c]
        push edx
        call startup_vtable_callee_00539cd0
        cmp dword ptr [esi], 0x4e474953
        jne L_004772f0_17c
        lea eax, [esp + 0x78]
        lea ecx, [esp + 0x18]
        push eax
        lea edx, [esp + 0x18]
        push ecx
        mov ecx, dword ptr [ebp + 8]
        push edx
        push edi
        call tiny_indexed_lookup_00478670
        push eax
        call callee_00476b30
        add esp, 0x10
        jmp L_004772f0_198
L_004772f0_17c:
        lea eax, [esp + 0x18]
        lea ecx, [esp + 0x14]
        push eax
        push ecx
        mov ecx, dword ptr [ebp + 8]
        push edi
        call tiny_indexed_lookup_00478670
        push eax
        call callee_00476ed0
        add esp, 0xc
L_004772f0_198:
        push 0x70
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004772f0_1af
        mov ecx, eax
        call callee_00483320
        jmp L_004772f0_1b1
L_004772f0_1af:
        xor eax, eax
L_004772f0_1b1:
        mov ecx, dword ptr [ebp + 0xc]
        mov dword ptr [esp + 0x10], eax
        xor edx, edx
        mov dword ptr [esp + 0x20], 0x41200000
        mov ecx, dword ptr [ebx + ecx]
        test ecx, ecx
        je L_004772f0_1d3
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x20], edx
        mov edx, dword ptr [ecx + 0xc]
L_004772f0_1d3:
        mov ecx, dword ptr [ebp + 8]
        mov esi, ebx
        push edx
        mov edx, dword ptr [esp + 0x24]
        mov edi, dword ptr [ecx + 0x40]
        push edx
        add esi, edi
        lea edx, [esp + 0x80]
        mov edi, dword ptr [esi]
        mov dword ptr [esp + 0x34], edi
        mov edi, dword ptr [esi + 4]
        mov dword ptr [esp + 0x38], edi
        lea edi, [esp + 0x80]
        mov esi, dword ptr [esi + 8]
        mov dword ptr [esp + 0x3c], esi
        mov ecx, dword ptr [ecx + 0x40]
        lea esi, [ebx + ecx + 0xc]
        mov ecx, 9
        rep movsd
        lea ecx, [esp + 0x34]
        push ecx
        mov ecx, dword ptr [esp + 0x24]
        push edx
        mov edx, dword ptr [esp + 0x24]
        push ecx
        push edx
        mov ecx, eax
        call callee_00483360
        mov eax, dword ptr [ebp + 0x14]
        mov edx, dword ptr [ebp + 0x18]
        lea ecx, [ebp + 0x10]
        cmp eax, edx
        je L_004772f0_249
        xor edi, edi
        cmp eax, edi
        je L_004772f0_243
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [eax], edx
L_004772f0_243:
        add dword ptr [ecx + 4], 4
        jmp L_004772f0_256
L_004772f0_249:
        lea edx, [esp + 0x10]
        push edx
        push eax
        call callee_0047fb80
        xor edi, edi
L_004772f0_256:
        mov eax, dword ptr [ebp + 0xc]
        add eax, ebx
        mov cl, byte ptr [eax + 0x10]
        mov dword ptr [eax + 0xc], 0xffffffff
        test cl, cl
        je L_004772f0_296
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x28]
        push edx
        mov esi, dword ptr [ecx]
        mov ecx, dword ptr [ebp + 8]
        call tiny_indexed_lookup_00478670
        mov ecx, dword ptr [ebp + 0xc]
        mov ecx, dword ptr [ebx + ecx + 0x34]
        mov dword ptr [ecx], edi
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], edi
        mov dword ptr [ecx + 0xc], edi
        mov dword ptr [ecx + 0x10], edi
        mov dword ptr [ecx + 0x14], esi
        jmp L_004772f0_2b8
L_004772f0_296:
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [ebp + 0xc]
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ebx + eax + 0x34]
        mov edx, dword ptr [esp + 0x24]
        mov dword ptr [eax], edi
        mov dword ptr [eax + 4], edx
        mov dword ptr [eax + 8], edi
        mov dword ptr [eax + 0xc], edi
        mov dword ptr [eax + 0x10], edi
        mov dword ptr [eax + 0x14], ecx
L_004772f0_2b8:
        mov eax, dword ptr [ebp + 0xc]
        mov edx, dword ptr [esp + 0x10]
        push 0xc8
        mov ecx, dword ptr [ebx + eax + 0x34]
        mov dword ptr [ecx + 0x10], edx
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, edi
        je L_004772f0_2e5
        mov ecx, dword ptr [esp + 0x10]
        push ecx
        mov ecx, eax
        call callee_00471180
        jmp L_004772f0_2e7
L_004772f0_2e5:
        xor eax, eax
L_004772f0_2e7:
        mov edx, dword ptr [ebp + 0xc]
        push 0xc8
        mov ecx, dword ptr [ebx + edx + 0x34]
        mov dword ptr [ecx], eax
        mov edx, dword ptr [ebp + 0xc]
        mov ecx, 6
        mov esi, dword ptr [ebx + edx + 0x34]
        lea eax, [ebx + edx]
        lea edi, [eax + 0x1c]
        rep movsd
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004772f0_323
        mov ecx, dword ptr [esp + 0x10]
        push ecx
        mov ecx, eax
        call callee_00471180
        jmp L_004772f0_325
L_004772f0_323:
        xor eax, eax
L_004772f0_325:
        mov edx, dword ptr [ebp + 0xc]
        mov dword ptr [ebx + edx + 0x1c], eax
        mov eax, dword ptr [esp + 0x14]
        push eax
        call application_release_0059f050
        add esp, 4
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xa8
        ret 4
L_004772f0_346:
        mov edx, dword ptr [ecx + 0x40]
        lea esi, [edi*8]
        sub esi, edi
        shl esi, 3
        mov eax, dword ptr [edx + esi + 0x30]
        push eax
        call callee_00478640
        test eax, eax
        jl L_004772f0_3cb
        mov ecx, dword ptr [ebp + 8]
        push eax
        call tiny_indexed_lookup_00478670
        mov ebx, eax
        push 0x416e696d
        mov ecx, ebx
        call entry_lookup_0059f7c0
        mov ecx, ebx
        mov edi, eax
        call sink_0059f870
        mov ecx, dword ptr [ebx + 4]
        mov edx, dword ptr [ebx + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp edi, edx
        je L_004772f0_3cb
        test byte ptr [edi + 4], 2
        mov eax, dword ptr [edi + 0xc]
        je L_004772f0_3a5
        add eax, edi
L_004772f0_3a5:
        mov ecx, dword ptr [eax + 4]
        test ecx, ecx
        jbe L_004772f0_3cb
        mov eax, dword ptr [ebp + 0xc]
        mov ecx, dword ptr [eax + esi + 0x1c]
        test ecx, ecx
        jne L_004772f0_3cb
        mov ecx, dword ptr [esp + 0xbc]
        push offset session_player_fallback_vector_005bb2b0
        push ecx
        mov ecx, ebp
        call callee_00476380
L_004772f0_3cb:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xa8
        ret 4
    }
}
}
