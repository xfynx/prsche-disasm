// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "stage_tree_grow_1067.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl sim_stage_tree_grow_0043fae0(void* node, void** root, void** leftmost, void** rightmost) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push ebx
        push ebp
        push esi
        mov eax, dword ptr [edx + 8]
        push edi
        test eax, eax
        mov ebx, edx
        jne L_0043fae0_019
        mov ebp, dword ptr [edx + 0xc]
        jmp L_0043fae0_0b4
L_0043fae0_019:
        mov ecx, dword ptr [edx + 0xc]
        test ecx, ecx
        jne L_0043fae0_027
        mov ebp, eax
        jmp L_0043fae0_0b4
L_0043fae0_027:
        mov esi, ecx
        mov dword ptr [esp + 0x14], esi
        mov ecx, dword ptr [esi + 8]
        test ecx, ecx
        je L_0043fae0_043
L_0043fae0_034:
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [ecx + 8]
        test ecx, ecx
        jne L_0043fae0_034
        mov esi, dword ptr [esp + 0x14]
L_0043fae0_043:
        mov ebp, dword ptr [esi + 0xc]
        cmp esi, edx
        je L_0043fae0_0b0
        mov edi, dword ptr [esp + 0x14]
        mov dword ptr [eax + 4], edi
        mov eax, dword ptr [edx + 8]
        mov dword ptr [edi + 8], eax
        mov eax, dword ptr [edx + 0xc]
        cmp edi, eax
        je L_0043fae0_07c
        mov ecx, dword ptr [edi + 4]
        test ebp, ebp
        je L_0043fae0_068
        mov dword ptr [ebp + 4], ecx
L_0043fae0_068:
        mov eax, dword ptr [edi + 4]
        mov dword ptr [eax + 8], ebp
        mov eax, dword ptr [edx + 0xc]
        mov dword ptr [edi + 0xc], eax
        mov eax, dword ptr [edx + 0xc]
        mov dword ptr [eax + 4], edi
        jmp L_0043fae0_07e
L_0043fae0_07c:
        mov ecx, edi
L_0043fae0_07e:
        mov eax, dword ptr [esp + 0x18]
        cmp dword ptr [eax], edx
        jne L_0043fae0_08a
        mov dword ptr [eax], edi
        jmp L_0043fae0_09a
L_0043fae0_08a:
        mov esi, dword ptr [edx + 4]
        cmp dword ptr [esi + 8], edx
        jne L_0043fae0_097
        mov dword ptr [esi + 8], edi
        jmp L_0043fae0_09a
L_0043fae0_097:
        mov dword ptr [esi + 0xc], edi
L_0043fae0_09a:
        mov eax, dword ptr [edx + 4]
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [edi + 4], eax
        mov bl, byte ptr [edx]
        mov al, byte ptr [edi]
        mov byte ptr [edi], bl
        mov byte ptr [edx], al
        mov ebx, edx
        jmp L_0043fae0_12e
L_0043fae0_0b0:
        mov ebx, dword ptr [esp + 0x14]
L_0043fae0_0b4:
        mov ecx, dword ptr [ebx + 4]
        test ebp, ebp
        je L_0043fae0_0be
        mov dword ptr [ebp + 4], ecx
L_0043fae0_0be:
        mov eax, dword ptr [esp + 0x18]
        cmp dword ptr [eax], edx
        jne L_0043fae0_0ca
        mov dword ptr [eax], ebp
        jmp L_0043fae0_0da
L_0043fae0_0ca:
        mov esi, dword ptr [edx + 4]
        cmp dword ptr [esi + 8], edx
        jne L_0043fae0_0d7
        mov dword ptr [esi + 8], ebp
        jmp L_0043fae0_0da
L_0043fae0_0d7:
        mov dword ptr [esi + 0xc], ebp
L_0043fae0_0da:
        mov eax, dword ptr [esp + 0x1c]
        cmp dword ptr [eax], edx
        jne L_0043fae0_104
        mov esi, dword ptr [edx + 0xc]
        test esi, esi
        jne L_0043fae0_0f0
        mov esi, dword ptr [edx + 4]
        mov dword ptr [eax], esi
        jmp L_0043fae0_104
L_0043fae0_0f0:
        mov esi, dword ptr [ebp + 8]
        mov edi, ebp
        test esi, esi
        je L_0043fae0_102
L_0043fae0_0f9:
        mov edi, esi
        mov esi, dword ptr [edi + 8]
        test esi, esi
        jne L_0043fae0_0f9
L_0043fae0_102:
        mov dword ptr [eax], edi
L_0043fae0_104:
        mov eax, dword ptr [esp + 0x20]
        cmp dword ptr [eax], edx
        jne L_0043fae0_12e
        mov esi, dword ptr [edx + 8]
        test esi, esi
        jne L_0043fae0_11a
        mov edx, dword ptr [edx + 4]
        mov dword ptr [eax], edx
        jmp L_0043fae0_12e
L_0043fae0_11a:
        mov edx, dword ptr [ebp + 0xc]
        mov esi, ebp
        test edx, edx
        je L_0043fae0_12c
L_0043fae0_123:
        mov esi, edx
        mov edx, dword ptr [esi + 0xc]
        test edx, edx
        jne L_0043fae0_123
L_0043fae0_12c:
        mov dword ptr [eax], esi
L_0043fae0_12e:
        cmp byte ptr [ebx], 0
        je L_0043fae0_3a8
        mov eax, dword ptr [esp + 0x18]
        cmp ebp, dword ptr [eax]
        je L_0043fae0_3a0
L_0043fae0_143:
        test ebp, ebp
        je L_0043fae0_151
        cmp byte ptr [ebp], 1
        jne L_0043fae0_3a0
L_0043fae0_151:
        mov edx, dword ptr [ecx + 8]
        cmp ebp, edx
        jne L_0043fae0_1c6
        mov edx, dword ptr [ecx + 0xc]
        cmp byte ptr [edx], 0
        jne L_0043fae0_1a4
        mov byte ptr [edx], 1
        mov edx, dword ptr [ecx + 0xc]
        mov byte ptr [ecx], 0
        mov eax, dword ptr [edx + 8]
        mov dword ptr [ecx + 0xc], eax
        mov esi, dword ptr [edx + 8]
        test esi, esi
        je L_0043fae0_179
        mov dword ptr [esi + 4], ecx
L_0043fae0_179:
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], eax
        mov eax, dword ptr [esp + 0x18]
        cmp ecx, dword ptr [eax]
        jne L_0043fae0_18b
        mov dword ptr [eax], edx
        jmp L_0043fae0_19b
L_0043fae0_18b:
        mov esi, dword ptr [ecx + 4]
        cmp ecx, dword ptr [esi + 8]
        jne L_0043fae0_198
        mov dword ptr [esi + 8], edx
        jmp L_0043fae0_19b
L_0043fae0_198:
        mov dword ptr [esi + 0xc], edx
L_0043fae0_19b:
        mov dword ptr [edx + 8], ecx
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [ecx + 0xc]
L_0043fae0_1a4:
        mov esi, dword ptr [edx + 8]
        test esi, esi
        je L_0043fae0_1b4
        cmp byte ptr [esi], 1
        jne L_0043fae0_248
L_0043fae0_1b4:
        mov esi, dword ptr [edx + 0xc]
        test esi, esi
        je L_0043fae0_22f
        cmp byte ptr [esi], 1
        jne L_0043fae0_248
        jmp L_0043fae0_22f
L_0043fae0_1c6:
        cmp byte ptr [edx], 0
        jne L_0043fae0_20f
        mov byte ptr [edx], 1
        mov edx, dword ptr [ecx + 8]
        mov byte ptr [ecx], 0
        mov eax, dword ptr [edx + 0xc]
        mov dword ptr [ecx + 8], eax
        mov esi, dword ptr [edx + 0xc]
        test esi, esi
        je L_0043fae0_1e4
        mov dword ptr [esi + 4], ecx
L_0043fae0_1e4:
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], eax
        mov eax, dword ptr [esp + 0x18]
        cmp ecx, dword ptr [eax]
        jne L_0043fae0_1f6
        mov dword ptr [eax], edx
        jmp L_0043fae0_206
L_0043fae0_1f6:
        mov esi, dword ptr [ecx + 4]
        cmp ecx, dword ptr [esi + 0xc]
        jne L_0043fae0_203
        mov dword ptr [esi + 0xc], edx
        jmp L_0043fae0_206
L_0043fae0_203:
        mov dword ptr [esi + 8], edx
L_0043fae0_206:
        mov dword ptr [edx + 0xc], ecx
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [ecx + 8]
L_0043fae0_20f:
        mov esi, dword ptr [edx + 0xc]
        test esi, esi
        je L_0043fae0_21f
        cmp byte ptr [esi], 1
        jne L_0043fae0_2fb
L_0043fae0_21f:
        mov esi, dword ptr [edx + 8]
        test esi, esi
        je L_0043fae0_22f
        cmp byte ptr [esi], 1
        jne L_0043fae0_2fb
L_0043fae0_22f:
        mov byte ptr [edx], 0
        mov edx, dword ptr [esp + 0x18]
        mov ebp, ecx
        mov ecx, dword ptr [ecx + 4]
        cmp ebp, dword ptr [edx]
        jne L_0043fae0_143
        jmp L_0043fae0_3a0
L_0043fae0_248:
        mov esi, dword ptr [edx + 0xc]
        test esi, esi
        je L_0043fae0_254
        cmp byte ptr [esi], 1
        jne L_0043fae0_29f
L_0043fae0_254:
        mov esi, dword ptr [edx + 8]
        test esi, esi
        je L_0043fae0_25e
        mov byte ptr [esi], 1
L_0043fae0_25e:
        mov esi, dword ptr [edx + 8]
        mov byte ptr [edx], 0
        mov eax, dword ptr [esi + 0xc]
        mov dword ptr [edx + 8], eax
        mov edi, dword ptr [esi + 0xc]
        test edi, edi
        je L_0043fae0_274
        mov dword ptr [edi + 4], edx
L_0043fae0_274:
        mov eax, dword ptr [edx + 4]
        mov dword ptr [esi + 4], eax
        mov eax, dword ptr [esp + 0x18]
        cmp edx, dword ptr [eax]
        jne L_0043fae0_286
        mov dword ptr [eax], esi
        jmp L_0043fae0_296
L_0043fae0_286:
        mov edi, dword ptr [edx + 4]
        cmp edx, dword ptr [edi + 0xc]
        jne L_0043fae0_293
        mov dword ptr [edi + 0xc], esi
        jmp L_0043fae0_296
L_0043fae0_293:
        mov dword ptr [edi + 8], esi
L_0043fae0_296:
        mov dword ptr [esi + 0xc], edx
        mov dword ptr [edx + 4], esi
        mov edx, dword ptr [ecx + 0xc]
L_0043fae0_29f:
        mov al, byte ptr [ecx]
        mov byte ptr [edx], al
        mov byte ptr [ecx], 1
        mov eax, dword ptr [edx + 0xc]
        test eax, eax
        je L_0043fae0_2b2
        mov edx, eax
        mov byte ptr [edx], 1
L_0043fae0_2b2:
        mov edx, dword ptr [ecx + 0xc]
        mov eax, dword ptr [edx + 8]
        mov dword ptr [ecx + 0xc], eax
        mov esi, dword ptr [edx + 8]
        test esi, esi
        je L_0043fae0_2c5
        mov dword ptr [esi + 4], ecx
L_0043fae0_2c5:
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], eax
        mov eax, dword ptr [esp + 0x18]
        cmp ecx, dword ptr [eax]
        jne L_0043fae0_2dd
        mov dword ptr [eax], edx
        mov dword ptr [edx + 8], ecx
        jmp L_0043fae0_39d
L_0043fae0_2dd:
        mov esi, dword ptr [ecx + 4]
        cmp ecx, dword ptr [esi + 8]
        jne L_0043fae0_2f0
        mov dword ptr [esi + 8], edx
        mov dword ptr [edx + 8], ecx
        jmp L_0043fae0_39d
L_0043fae0_2f0:
        mov dword ptr [esi + 0xc], edx
        mov dword ptr [edx + 8], ecx
        jmp L_0043fae0_39d
L_0043fae0_2fb:
        mov esi, dword ptr [edx + 8]
        test esi, esi
        je L_0043fae0_307
        cmp byte ptr [esi], 1
        jne L_0043fae0_352
L_0043fae0_307:
        mov esi, dword ptr [edx + 0xc]
        test esi, esi
        je L_0043fae0_311
        mov byte ptr [esi], 1
L_0043fae0_311:
        mov esi, dword ptr [edx + 0xc]
        mov byte ptr [edx], 0
        mov eax, dword ptr [esi + 8]
        mov dword ptr [edx + 0xc], eax
        mov edi, dword ptr [esi + 8]
        test edi, edi
        je L_0043fae0_327
        mov dword ptr [edi + 4], edx
L_0043fae0_327:
        mov eax, dword ptr [edx + 4]
        mov dword ptr [esi + 4], eax
        mov eax, dword ptr [esp + 0x18]
        cmp edx, dword ptr [eax]
        jne L_0043fae0_339
        mov dword ptr [eax], esi
        jmp L_0043fae0_349
L_0043fae0_339:
        mov edi, dword ptr [edx + 4]
        cmp edx, dword ptr [edi + 8]
        jne L_0043fae0_346
        mov dword ptr [edi + 8], esi
        jmp L_0043fae0_349
L_0043fae0_346:
        mov dword ptr [edi + 0xc], esi
L_0043fae0_349:
        mov dword ptr [esi + 8], edx
        mov dword ptr [edx + 4], esi
        mov edx, dword ptr [ecx + 8]
L_0043fae0_352:
        mov al, byte ptr [ecx]
        mov byte ptr [edx], al
        mov byte ptr [ecx], 1
        mov eax, dword ptr [edx + 8]
        test eax, eax
        je L_0043fae0_365
        mov edx, eax
        mov byte ptr [edx], 1
L_0043fae0_365:
        mov edx, dword ptr [ecx + 8]
        mov eax, dword ptr [edx + 0xc]
        mov dword ptr [ecx + 8], eax
        mov esi, dword ptr [edx + 0xc]
        test esi, esi
        je L_0043fae0_378
        mov dword ptr [esi + 4], ecx
L_0043fae0_378:
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], eax
        mov eax, dword ptr [esp + 0x18]
        cmp ecx, dword ptr [eax]
        jne L_0043fae0_38a
        mov dword ptr [eax], edx
        jmp L_0043fae0_39a
L_0043fae0_38a:
        mov esi, dword ptr [ecx + 4]
        cmp ecx, dword ptr [esi + 0xc]
        jne L_0043fae0_397
        mov dword ptr [esi + 0xc], edx
        jmp L_0043fae0_39a
L_0043fae0_397:
        mov dword ptr [esi + 8], edx
L_0043fae0_39a:
        mov dword ptr [edx + 0xc], ecx
L_0043fae0_39d:
        mov dword ptr [ecx + 4], edx
L_0043fae0_3a0:
        test ebp, ebp
        je L_0043fae0_3a8
        mov byte ptr [ebp], 1
L_0043fae0_3a8:
        pop edi
        pop esi
        mov eax, ebx
        pop ebp
        pop ebx
        ret
    }
}
}
