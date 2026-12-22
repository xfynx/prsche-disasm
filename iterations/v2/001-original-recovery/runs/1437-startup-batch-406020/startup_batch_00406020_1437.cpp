// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00406020_1437.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall session_extension_c_tick_00406020(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x14
        push ebx
        push ebp
        push esi
        mov esi, ecx
        xor ebx, ebx
        push edi
        mov eax, dword ptr [esi + 4]
        mov dword ptr [eax + 0x534], ebx
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [ecx + 0x530], ebx
        mov eax, dword ptr [esi + 0xc]
        cmp eax, 6
        ja L_00406020_440
        jmp dword ptr [eax*4 + jump_table_00406470]
        mov edx, dword ptr [esi + 4]
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [esp + 0x1c], 0x42c80000
        mov dword ptr [esp + 0x20], 0
        mov eax, dword ptr [edx + 0x52c]
        test ah, 4
        je L_00406020_09c
        push 0x10
        call session_extension_allocate_0040b530
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        mov ebp, 1
        je L_00406020_081
        mov eax, dword ptr [esi + 4]
        mov ecx, edi
        push eax
        call session_extension_helper_ctor_0040b510
        mov dword ptr [edi + 0xc], ebp
        mov dword ptr [edi], offset vtable_005b252c
        jmp L_00406020_083
L_00406020_081:
        xor edi, edi
L_00406020_083:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00406020_090
        mov edx, dword ptr [ecx]
        push ebp
        call dword ptr [edx + 4]
L_00406020_090:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 3
        jmp L_00406020_0d3
L_00406020_09c:
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00406020_0b9
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call session_object_create_0040de10
        mov edi, eax
        jmp L_00406020_0bb
L_00406020_0b9:
        xor edi, edi
L_00406020_0bb:
        mov ecx, dword ptr [esi + 8]
        mov ebp, 1
        cmp ecx, ebx
        je L_00406020_0cd
        mov edx, dword ptr [ecx]
        push ebp
        call dword ptr [edx + 4]
L_00406020_0cd:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], ebp
L_00406020_0d3:
        mov ecx, dword ptr [esi + 4]
        lea eax, [esp + 0x18]
        push ebp
        push eax
        push ebx
        push ecx
        call startup_frame_call_0049b090
        add esp, 0x10
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
        mov ecx, dword ptr [esi + 8]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 8]
        test eax, eax
        je L_00406020_440
        cmp dword ptr [esi + 0x1c], ebx
        jne L_00406020_440
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00406020_124
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00406020_126
L_00406020_124:
        xor edi, edi
L_00406020_126:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00406020_134
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00406020_134:
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esi + 8], edi
        push eax
        mov dword ptr [esi + 0xc], 2
        call startup_call_00407820
        mov ecx, dword ptr [esi + 8]
        add esp, 4
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
        mov ecx, dword ptr [esi + 4]
        push ecx
        call startup_call_00407030
        add esp, 4
        test eax, eax
        je L_00406020_1b0
L_00406020_16a:
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00406020_187
        mov edx, dword ptr [esi + 4]
        mov ecx, eax
        push edx
        call session_object_create_0040de10
        mov edi, eax
        jmp L_00406020_189
L_00406020_187:
        xor edi, edi
L_00406020_189:
        mov ecx, dword ptr [esi + 8]
        mov ebp, 1
        cmp ecx, ebx
        je L_00406020_19b
        mov eax, dword ptr [ecx]
        push ebp
        call dword ptr [eax + 4]
L_00406020_19b:
        mov ecx, edi
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], ebp
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_00406020_1b0:
        cmp dword ptr [esi + 0x1c], ebx
        jne L_00406020_3d9
        lea eax, [esp + 0x14]
        mov ecx, esi
        push eax
        call startup_call_00405ed0
        test eax, eax
        je L_00406020_31a
        cmp dword ptr [esi + 0x18], ebx
        jne L_00406020_440
        mov eax, dword ptr [seed_005d102c]
        mov ebp, 1
        imul eax, dword ptr [seed_005d1028]
        mov dword ptr [value_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        mov dword ptr [seed_005d1028], ecx
        lea eax, [eax + eax*4]
        shl eax, 1
        sar eax, 0x10
        cmp eax, ebp
        jge L_00406020_25c
        push 0x10
        call session_extension_allocate_0040b530
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_00406020_234
        mov edx, dword ptr [esi + 4]
        mov ecx, edi
        push edx
        call session_extension_helper_ctor_0040b510
        mov dword ptr [edi + 0xc], ebp
        mov dword ptr [edi], offset vtable_005b252c
        jmp L_00406020_236
L_00406020_234:
        xor edi, edi
L_00406020_236:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00406020_243
        mov eax, dword ptr [ecx]
        push ebp
        call dword ptr [eax + 4]
L_00406020_243:
        mov ecx, edi
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 3
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_00406020_25c:
        cmp eax, 8
        jge L_00406020_307
        mov ecx, dword ptr [esi + 4]
        push 0x10
        movsx ebx, word ptr [ecx + 8]
        call session_extension_allocate_0040b530
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_00406020_292
        mov edx, dword ptr [esi + 4]
        mov ecx, edi
        push edx
        call session_extension_helper_ctor_0040b510
        mov dword ptr [edi + 0xc], ebp
        mov dword ptr [edi], offset vtable_005b252c
        jmp L_00406020_294
L_00406020_292:
        xor edi, edi
L_00406020_294:
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_00406020_2a1
        mov eax, dword ptr [ecx]
        push ebp
        call dword ptr [eax + 4]
L_00406020_2a1:
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 3
        lea edx, [ebx + ebx*4]
        cmp dword ptr [ecx + 0xeb0], ebp
        jne L_00406020_2d1
        mov eax, dword ptr [table_00628bc0]
        shl edx, 4
        mov ecx, dword ptr [eax + 0xc]
        fld dword ptr [ecx + edx + 0x4c]
        fimul dword ptr [ecx + edx + 0x3c]
        lea eax, [ecx + edx]
        jmp L_00406020_2e7
L_00406020_2d1:
        mov eax, dword ptr [table_00628bc0]
        shl edx, 4
        mov ecx, dword ptr [eax + 0xc]
        fld dword ptr [ecx + edx + 0x48]
        fimul dword ptr [ecx + edx + 0x38]
        lea eax, [ecx + edx]
L_00406020_2e7:
        fstp dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x10]
        mov ecx, edi
        push edx
        call startup_call_0040cb40
        mov ecx, dword ptr [esi + 8]
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_00406020_307:
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esi + 0x18], ebp
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_00406020_31a:
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esi + 0x18], ebx
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
        mov eax, dword ptr [esi + 4]
        push eax
        call startup_call_00407030
        add esp, 4
        test eax, eax
        je L_00406020_36b
        jmp L_00406020_3d9
L_00406020_342:
        xor edi, edi
L_00406020_344:
        mov ecx, dword ptr [esi + 8]
        mov ebp, 1
        cmp ecx, ebx
        je L_00406020_356
        mov edx, dword ptr [ecx]
        push ebp
        call dword ptr [edx + 4]
L_00406020_356:
        mov ecx, edi
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], ebp
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
L_00406020_36b:
        lea eax, [esp + 0x14]
        mov ecx, esi
        push eax
        call startup_call_00405ed0
        test eax, eax
        jne L_00406020_440
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [ecx + 0x52c]
        test ah, 4
        jne L_00406020_440
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00406020_3ae
        mov edx, dword ptr [esi + 4]
        mov ecx, eax
        push edx
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00406020_3b0
L_00406020_3ae:
        xor edi, edi
L_00406020_3b0:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00406020_436
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax + 4]
        jmp L_00406020_436
        mov ecx, dword ptr [esi + 4]
        push ecx
        call startup_call_00407030
        add esp, 4
        test eax, eax
        jne L_00406020_16a
        cmp dword ptr [esi + 0x1c], ebx
        je L_00406020_3fd
L_00406020_3d9:
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00406020_342
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call session_object_create_0040de10
        mov edi, eax
        jmp L_00406020_344
L_00406020_3fd:
        mov ecx, dword ptr [esi + 8]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 8]
        test eax, eax
        je L_00406020_440
        push 8
        call session_extension_allocate_0040b530
        add esp, 4
        cmp eax, ebx
        je L_00406020_426
        mov ecx, dword ptr [esi + 4]
        push ecx
        mov ecx, eax
        call startup_403e40_call_0040b5d0
        mov edi, eax
        jmp L_00406020_428
L_00406020_426:
        xor edi, edi
L_00406020_428:
        mov ecx, dword ptr [esi + 8]
        cmp ecx, ebx
        je L_00406020_436
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx + 4]
L_00406020_436:
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], 2
L_00406020_440:
        mov ecx, dword ptr [esi + 8]
        call session_extension_sub_tick_0040b4d0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
    }
}
}
