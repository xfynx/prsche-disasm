// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00488090_1799.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00488090(void *self, void *unused_edx) {
    __asm {
        sub esp, 0x9c
        push ebx
        mov ebx, ecx
        push ebp
        push esi
        mov eax, dword ptr [ebx]
        lea ecx, [esp + 0x28]
        push eax
        push offset data_005d05fc
        push ecx
        mov dword ptr [esp + 0x30], ebx
        call formatter_entry_005a0fbf
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 0x10
        test esi, esi
        je L_00488090_046
        lea ecx, [esp + 0xf]
        call context_identity_00423610
        push eax
        mov ecx, esi
        call context_empty_range_00505810
        mov ebp, esi
        jmp L_00488090_048
L_00488090_046:
        xor ebp, ebp
L_00488090_048:
        mov edx, dword ptr [ebx + 0x38]
        push edi
        push edx
        lea eax, [esp + 0x30]
        push ebp
        push eax
        call sink_00487e80
        add esp, 0xc
        test al, al
        jne L_00488090_234
        push 8
        call callee_0047c180
        add esp, 4
        test eax, eax
        je L_00488090_087
        push 0xf
        push 0x46000000
        mov ecx, eax
        call callee_00483800
        mov edi, eax
        mov dword ptr [esp + 0x1c], edi
        jmp L_00488090_093
L_00488090_087:
        mov dword ptr [esp + 0x1c], 0
        mov edi, dword ptr [esp + 0x1c]
L_00488090_093:
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_00488090_0b6
        lea ecx, [esp + 0x13]
        call context_identity_00423610
        push eax
        mov ecx, esi
        call context_empty_range_00505810
        jmp L_00488090_0b8
L_00488090_0b6:
        xor esi, esi
L_00488090_0b8:
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 8]
        sub edx, ecx
        sar edx, 2
        cmp edx, 0x9c40
        jae L_00488090_11c
        mov eax, dword ptr [esi + 4]
        mov edi, eax
        push eax
        sub edi, ecx
        push ecx
        push 0x9c40
        mov ecx, esi
        sar edi, 2
        call sink_00489010
        mov ecx, dword ptr [esi]
        mov ebx, eax
        mov eax, dword ptr [esi + 8]
        mov dword ptr [esp + 0x14], ecx
        sub eax, ecx
        sar eax, 2
        je L_00488090_103
        shl eax, 2
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00488090_103:
        mov dword ptr [esi], ebx
        lea ecx, [ebx + edi*4]
        mov edi, dword ptr [esp + 0x1c]
        add ebx, 0x27100
        mov dword ptr [esi + 8], ebx
        mov ebx, dword ptr [esp + 0x28]
        mov dword ptr [esi + 4], ecx
L_00488090_11c:
        mov ecx, dword ptr [ebx + 0x14]
        lea edx, [esp + 0x14]
        push edx
        call child_0050e2c0
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [ebx + 0x14]
        mov dword ptr [esp + 0x24], eax
        cmp eax, dword ptr [ecx]
        je L_00488090_18a
L_00488090_136:
        mov ecx, dword ptr [eax + 0x14]
        lea edx, [esp + 0x14]
        push 0
        push edx
        call sink_004898d0
        mov eax, dword ptr [esp + 0x14]
        push 0
        push offset data_005cff18
        push offset data_005cfef0
        push 0
        push eax
        call formatter_compare_005a134b
        add esp, 0x14
        test eax, eax
        je L_00488090_176
        mov ecx, dword ptr [esp + 0x24]
        push 0
        push esi
        mov edx, dword ptr [ecx + 0x14]
        mov ecx, eax
        push edx
        call sink_004750b0
L_00488090_176:
        lea ecx, [esp + 0x24]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [ebx + 0x14]
        mov eax, dword ptr [esp + 0x24]
        cmp eax, dword ptr [ecx]
        jne L_00488090_136
L_00488090_18a:
        push esi
        mov ecx, edi
        call sink_00483a90
        test esi, esi
        je L_00488090_1ac
        mov edx, dword ptr [esi]
        mov ecx, esi
        mov dword ptr [esp + 0x14], edx
        call callee_0046da80
        push esi
        call application_release_0059f050
        add esp, 4
L_00488090_1ac:
        mov ecx, dword ptr [ebp]
        mov eax, dword ptr [ebp + 8]
        sub eax, ecx
        sar eax, 2
        cmp eax, 0xfa0
        jae L_00488090_212
        mov eax, dword ptr [ebp + 4]
        mov esi, eax
        push eax
        sub esi, ecx
        push ecx
        push 0xfa0
        mov ecx, ebp
        sar esi, 2
        call sink_00489010
        mov ecx, dword ptr [ebp]
        mov edi, eax
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [esp + 0x14], ecx
        sub eax, ecx
        sar eax, 2
        je L_00488090_1fc
        lea edx, [eax*4]
        push 0
        push edx
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00488090_1fc:
        mov dword ptr [ebp], edi
        lea eax, [edi + esi*4]
        add edi, 0x3e80
        mov dword ptr [ebp + 4], eax
        mov dword ptr [ebp + 8], edi
        mov edi, dword ptr [esp + 0x1c]
L_00488090_212:
        mov ecx, dword ptr [edi]
        push ebp
        push ecx
        call sink_00488590
        add esp, 8
        test edi, edi
        je L_00488090_234
        mov ecx, edi
        call child_004839a0
        push 8
        push edi
        call heap_block_release_0047ca40
        add esp, 8
L_00488090_234:
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_00488090_257
        lea ecx, [esp + 0x13]
        call context_identity_00423610
        push eax
        mov ecx, esi
        call context_empty_range_00505810
        jmp L_00488090_259
L_00488090_257:
        xor esi, esi
L_00488090_259:
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 8]
        sub edx, ecx
        sar edx, 2
        cmp edx, 0x4e20
        jae L_00488090_2b9
        mov eax, dword ptr [esi + 4]
        mov edi, eax
        push eax
        sub edi, ecx
        push ecx
        push 0x4e20
        mov ecx, esi
        sar edi, 2
        call sink_00489010
        mov ecx, dword ptr [esi]
        mov ebx, eax
        mov eax, dword ptr [esi + 8]
        mov dword ptr [esp + 0x14], ecx
        sub eax, ecx
        sar eax, 2
        je L_00488090_2a4
        shl eax, 2
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00488090_2a4:
        mov dword ptr [esi], ebx
        lea ecx, [ebx + edi*4]
        add ebx, 0x13880
        mov dword ptr [esi + 4], ecx
        mov dword ptr [esi + 8], ebx
        mov ebx, dword ptr [esp + 0x28]
L_00488090_2b9:
        mov ecx, dword ptr [ebx + 0x14]
        lea edx, [esp + 0x14]
        push edx
        call child_0050e2c0
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [ebx + 0x14]
        mov dword ptr [esp + 0x20], eax
        pop edi
        cmp eax, dword ptr [ecx]
        je L_00488090_328
L_00488090_2d4:
        mov ecx, dword ptr [eax + 0x14]
        lea edx, [esp + 0x10]
        push 0
        push edx
        call sink_004898d0
        mov eax, dword ptr [esp + 0x10]
        push 0
        push offset data_005cff18
        push offset data_005cfef0
        push 0
        push eax
        call formatter_compare_005a134b
        add esp, 0x14
        test eax, eax
        je L_00488090_314
        mov ecx, dword ptr [esp + 0x1c]
        push 1
        push esi
        mov edx, dword ptr [ecx + 0x14]
        mov ecx, eax
        push edx
        call sink_004750b0
L_00488090_314:
        lea ecx, [esp + 0x1c]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [ebx + 0x14]
        mov eax, dword ptr [esp + 0x1c]
        cmp eax, dword ptr [ecx]
        jne L_00488090_2d4
L_00488090_328:
        mov ecx, dword ptr [ebx + 0x24]
        push esi
        call sink_00483a90
        test esi, esi
        je L_00488090_361
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        mov dword ptr [esp + 0x10], ecx
        sar eax, 2
        je L_00488090_358
        lea edx, [eax*4]
        push 0
        push edx
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00488090_358:
        push esi
        call application_release_0059f050
        add esp, 4
L_00488090_361:
        mov ecx, dword ptr [ebx + 0x24]
        push ebp
        call sink_00483a90
        test ebp, ebp
        je L_00488090_397
        mov ecx, dword ptr [ebp]
        mov eax, dword ptr [ebp + 8]
        sub eax, ecx
        mov dword ptr [esp + 0x10], ecx
        sar eax, 2
        je L_00488090_38e
        shl eax, 2
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00488090_38e:
        push ebp
        call application_release_0059f050
        add esp, 4
L_00488090_397:
        pop esi
        pop ebp
        pop ebx
        add esp, 0x9c
        ret
    }
}
}
