// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004879d0_1701.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004879d0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x34
        push ebx
        push ebp
        push esi
        mov esi, ecx
        lea eax, [esp + 0xf]
        push edi
        push eax
        lea ecx, [esp + 0x3c]
        call context_empty_range_00505810
        mov edi, dword ptr [esi + 4]
        push 0x41727469
        mov ecx, edi
        call sink_0059f4d0
        push -1
        push -1
        push 0x41727469
        mov ecx, edi
        mov ebx, eax
        call sink_0059f530
        lea ecx, [ebx*4]
        mov edi, eax
        push ecx
        call application_allocate_array_0059eff0
        add esp, 4
        mov ebp, eax
        test ebx, ebx
        mov dword ptr [esp + 0x1c], ebp
        jbe L_004879d0_061
        mov ecx, ebx
L_004879d0_056:
        mov dword ptr [eax], edi
        add eax, 4
        add edi, 0x10
        dec ecx
        jne L_004879d0_056
L_004879d0_061:
        push 0x4c
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004879d0_07c
        mov edx, dword ptr [esi + 0xc]
        mov ecx, eax
        push edx
        call sink_00482840
        jmp L_004879d0_07e
L_004879d0_07c:
        xor eax, eax
L_004879d0_07e:
        mov dword ptr [esi + 0x1c], eax
        call sink_0046d9c0
        mov ecx, dword ptr [esi + 0x1c]
        test eax, eax
        sete al
        mov byte ptr [ecx + 0x44], al
        mov edi, dword ptr [esi + 0x1c]
        lea eax, [esp + 0x20]
        lea ecx, [esp + 0x14]
        mov edx, dword ptr [edi + 0x28]
        push eax
        push ecx
        mov ecx, dword ptr [esi + 0x14]
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x2c], edi
        call sink_00488f10
        mov edx, dword ptr [edi]
        push ebx
        push ebp
        mov ecx, edi
        call dword ptr [edx + 4]
        mov eax, dword ptr [edi + 0x18]
        xor ebp, ebp
        test eax, eax
        jbe L_004879d0_0e4
L_004879d0_0c3:
        push ebp
        push edi
        lea ecx, [esp + 0x28]
        call sink_00489830
        lea eax, [esp + 0x20]
        lea ecx, [esp + 0x38]
        push eax
        call sink_00488db0
        mov eax, dword ptr [edi + 0x18]
        inc ebp
        cmp ebp, eax
        jb L_004879d0_0c3
L_004879d0_0e4:
        mov ecx, dword ptr [esi + 0x1c]
        push ecx
        call sink_00483170
        call sink_0046d1d0
        push 0x44
        call startup_network_allocate_0059ef90
        add esp, 8
        test eax, eax
        je L_004879d0_10f
        mov edx, dword ptr [esi + 0xc]
        mov ecx, eax
        push edx
        call sink_00478040
        mov edi, eax
        jmp L_004879d0_111
L_004879d0_10f:
        xor edi, edi
L_004879d0_111:
        lea ecx, [esp + 0x20]
        mov dword ptr [esi + 0x18], edi
        mov eax, dword ptr [edi + 0x28]
        lea edx, [esp + 0x14]
        push ecx
        mov ecx, dword ptr [esi + 0x14]
        push edx
        mov dword ptr [esp + 0x28], eax
        mov dword ptr [esp + 0x2c], edi
        call sink_00488f10
        mov ecx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [edi]
        push ebx
        push ecx
        mov ecx, edi
        call dword ptr [eax + 4]
        mov eax, dword ptr [edi + 0x18]
        xor ebp, ebp
        test eax, eax
        jbe L_004879d0_168
L_004879d0_147:
        push ebp
        push edi
        lea ecx, [esp + 0x28]
        call sink_00489830
        lea edx, [esp + 0x20]
        lea ecx, [esp + 0x38]
        push edx
        call sink_00488db0
        mov eax, dword ptr [edi + 0x18]
        inc ebp
        cmp ebp, eax
        jb L_004879d0_147
L_004879d0_168:
        push 0x38
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004879d0_183
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, eax
        call sink_00477710
        jmp L_004879d0_185
L_004879d0_183:
        xor eax, eax
L_004879d0_185:
        mov dword ptr [esi + 0x20], eax
        mov dword ptr [esp + 0x14], eax
        mov edx, dword ptr [eax + 0x28]
        lea eax, [esp + 0x14]
        lea ecx, [esp + 0x20]
        push eax
        push ecx
        lea ecx, [esp + 0x30]
        mov dword ptr [esp + 0x28], edx
        call sink_00488ff0
        mov ecx, dword ptr [esi + 0x14]
        lea edx, [esp + 0x30]
        push eax
        push edx
        call sink_00488f10
        mov ecx, dword ptr [esp + 0x14]
        mov ebp, dword ptr [esp + 0x1c]
        push ebx
        push ebp
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 4]
        mov eax, dword ptr [esp + 0x14]
        xor edi, edi
        mov ecx, dword ptr [eax + 0x18]
        test ecx, ecx
        jbe L_004879d0_1f3
L_004879d0_1d0:
        push edi
        push eax
        lea ecx, [esp + 0x28]
        call sink_00489830
        lea ecx, [esp + 0x20]
        push ecx
        lea ecx, [esp + 0x3c]
        call sink_00488db0
        mov eax, dword ptr [esp + 0x14]
        inc edi
        cmp edi, dword ptr [eax + 0x18]
        jb L_004879d0_1d0
L_004879d0_1f3:
        push 0x34
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004879d0_20e
        mov edx, dword ptr [esi + 0xc]
        mov ecx, eax
        push edx
        call sink_0047cc80
        jmp L_004879d0_210
L_004879d0_20e:
        xor eax, eax
L_004879d0_210:
        lea ecx, [esp + 0x14]
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [eax + 0x28]
        lea edx, [esp + 0x20]
        push ecx
        push edx
        lea ecx, [esp + 0x38]
        mov dword ptr [esp + 0x28], eax
        call sink_00488ff0
        mov ecx, dword ptr [esi + 0x14]
        push eax
        lea eax, [esp + 0x2c]
        push eax
        call sink_00488f10
        mov ecx, dword ptr [esp + 0x14]
        push ebx
        push ebp
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
        mov eax, dword ptr [esp + 0x14]
        xor edi, edi
        mov ecx, dword ptr [eax + 0x18]
        test ecx, ecx
        jbe L_004879d0_277
L_004879d0_254:
        push edi
        push eax
        lea ecx, [esp + 0x28]
        call sink_00489830
        lea eax, [esp + 0x20]
        lea ecx, [esp + 0x38]
        push eax
        call sink_00488db0
        mov eax, dword ptr [esp + 0x14]
        inc edi
        cmp edi, dword ptr [eax + 0x18]
        jb L_004879d0_254
L_004879d0_277:
        push 0x34
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004879d0_292
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, eax
        call sink_00483640
        jmp L_004879d0_294
L_004879d0_292:
        xor eax, eax
L_004879d0_294:
        mov dword ptr [esp + 0x14], eax
        mov edx, dword ptr [eax + 0x28]
        lea eax, [esp + 0x14]
        lea ecx, [esp + 0x20]
        push eax
        push ecx
        lea ecx, [esp + 0x38]
        mov dword ptr [esp + 0x28], edx
        call sink_00488ff0
        mov ecx, dword ptr [esi + 0x14]
        lea edx, [esp + 0x28]
        push eax
        push edx
        call sink_00488f10
        mov ecx, dword ptr [esp + 0x14]
        push ebx
        push ebp
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 4]
        mov eax, dword ptr [esp + 0x14]
        xor edi, edi
        mov ecx, dword ptr [eax + 0x18]
        test ecx, ecx
        jbe L_004879d0_2fb
L_004879d0_2d8:
        push edi
        push eax
        lea ecx, [esp + 0x28]
        call sink_00489830
        lea ecx, [esp + 0x20]
        push ecx
        lea ecx, [esp + 0x3c]
        call sink_00488db0
        mov eax, dword ptr [esp + 0x14]
        inc edi
        cmp edi, dword ptr [eax + 0x18]
        jb L_004879d0_2d8
L_004879d0_2fb:
        call sink_0053c2f0
        mov ecx, dword ptr [esi + 0x10]
        lea edx, [esp + 0x38]
        push edx
        call sink_0047b660
        push 0x3c
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004879d0_32c
        mov ecx, dword ptr [esi + 0x10]
        mov edx, dword ptr [esi + 0xc]
        push ecx
        push edx
        mov ecx, eax
        call sink_00479900
        jmp L_004879d0_32e
L_004879d0_32c:
        xor eax, eax
L_004879d0_32e:
        lea ecx, [esp + 0x14]
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [eax + 0x28]
        lea edx, [esp + 0x20]
        push ecx
        push edx
        lea ecx, [esp + 0x38]
        mov dword ptr [esp + 0x28], eax
        call sink_00488ff0
        mov ecx, dword ptr [esi + 0x14]
        push eax
        lea eax, [esp + 0x2c]
        push eax
        call sink_00488f10
        mov ecx, dword ptr [esp + 0x14]
        push ebx
        push ebp
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
        mov eax, dword ptr [esp + 0x14]
        xor edi, edi
        mov ecx, dword ptr [eax + 0x18]
        test ecx, ecx
        jbe L_004879d0_395
L_004879d0_372:
        push edi
        push eax
        lea ecx, [esp + 0x28]
        call sink_00489830
        lea eax, [esp + 0x20]
        lea ecx, [esp + 0x38]
        push eax
        call sink_00488db0
        mov eax, dword ptr [esp + 0x14]
        inc edi
        cmp edi, dword ptr [eax + 0x18]
        jb L_004879d0_372
L_004879d0_395:
        mov ecx, dword ptr [esi + 0x14]
        lea edx, [esp + 0x20]
        push edx
        call child_0050e2c0
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [esi + 0x14]
        mov dword ptr [esp + 0x14], eax
        cmp eax, dword ptr [ecx]
        je L_004879d0_3db
L_004879d0_3af:
        mov ecx, dword ptr [eax + 0x14]
        call sink_00482dd0
        mov eax, dword ptr [esp + 0x14]
        mov edx, dword ptr [esi + 0x10]
        push edx
        mov ecx, dword ptr [eax + 0x14]
        call sink_00489370
        lea ecx, [esp + 0x14]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [esi + 0x14]
        mov eax, dword ptr [esp + 0x14]
        cmp eax, dword ptr [ecx]
        jne L_004879d0_3af
L_004879d0_3db:
        mov ecx, esi
        call sink_00488090
        call splash_progress_resource_begin_004ad670
        mov edi, eax
        call splash_progress_resource_end_004ad6c0
        cmp eax, edi
        jge L_004879d0_40c
L_004879d0_3f2:
        push 0
        call timed_callbacks_005366e0
        add esp, 4
        call splash_progress_resource_begin_004ad670
        mov edi, eax
        call splash_progress_resource_end_004ad6c0
        cmp eax, edi
        jl L_004879d0_3f2
L_004879d0_40c:
        mov ecx, esi
        call sink_00488a60
        mov ecx, dword ptr [esi + 0x1c]
        call sink_00478690
        push eax
        mov ecx, esi
        call sink_004888b0
        mov ecx, dword ptr [esi + 0x18]
        call sink_00478690
        push eax
        mov ecx, esi
        call sink_004888b0
        push ebp
        call application_release_0059f050
        add esp, 4
        lea ecx, [esp + 0x38]
        call sink_00488d40
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x34
        ret
    }
}
}
