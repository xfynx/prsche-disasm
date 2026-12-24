// Owner declarations for Run1963 (boundary of 00539ad0).
// Requested spelling in build-1932.log:
//   ?startup_vtable_callee_00539ad0@porsche@@YIHPAX0@Z
//   (int __fastcall porsche::startup_vtable_callee_00539ad0(void*, void*))
// Requested ABI correction: the requested two-formal-argument declaration has
// no stack argument, but the 45-byte body reads a stack dword at [esp+4]
// (as [esp+0x50] after sub esp,0x40 plus push esi/edi/eax) and exits with
// ret 4, popping that argument. The corrected declaration keeps the int
// return (EAX holds the multiply result) and the ECX receiver/EDX ignored
// registers, and adds the single stack argument, which is passed as the
// right-hand 64-byte matrix pointer to render_matrix_multiply_005398b0.
// Corrected symbol: ?startup_vtable_callee_00539ad0@porsche@@YIHPAX00@Z
// (int __fastcall porsche::startup_vtable_callee_00539ad0(void*, void*,
// void*)). The requested two-argument symbol remains declared in Run1459
// (startup_vtable_00443490_1459.hpp) with call sites that push no explicit
// stack argument; that caller declaration/ABI pair must be corrected before
// admission can pair it with this body.
// Canonical porsche/ declaration reused: none for this VA.
// Reused accepted run boundary (Run506 render_matrix_506.hpp):
//   005398b0 render_matrix_multiply_005398b0(const void* left,
//            const void* right, void* output), cdecl, returns right in EAX,
//            writes a 64-byte row-major matrix product to output.
// The body computes the matrix product of self (left) and the stack matrix
// argument (right) into a 0x40-byte stack temporary, then copies 16 dwords
// from the temporary into [self] (overwriting the 64-byte matrix at self).
// No absolute data cells, no data-cell owner conflicts and no unowned direct
// callees.
#pragma once
#include <cstdint>
namespace porsche {
const void* __cdecl render_matrix_multiply_005398b0(
    const void* left, const void* right, void* output);
int __fastcall startup_vtable_callee_00539ad0(void* self, void* unused_edx,
                                              void* arg);
}
