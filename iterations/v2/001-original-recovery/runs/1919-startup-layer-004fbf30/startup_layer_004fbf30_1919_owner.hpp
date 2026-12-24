// Owner declarations for Run1919 (startup layer 004fbf30).
// Requested exact spelling in build-1855.log and build-1876.log:
//   ?startup_vtable_callee_004fbf30@porsche@@YAHH@Z
//   (int __cdecl porsche::startup_vtable_callee_004fbf30(int a))
// matches the 60-byte body: cdecl one dword stack argument, plain ret, no
// x87. It loads header pointer data_00691d00; header fields [+0]/[+4] are
// vector begin/end dwords. Signed count = (end-begin)>>2. If count <= 0 it
// returns dword [begin] (the first item pointer). Otherwise it scans
// i=0..count-1: item = dword [begin+i*4]; compares sign-extended int16
// word [item] with arg a; first equality returns dword [begin+i*4]
// (matching item pointer); no equality returns dword [begin] (first item
// pointer). EBX/ESI/EDI are saved/restored. Although the declaration uses the
// requested int return ABI (EAX), the returned dword is pointer-valued and
// the caller at 00439c60 uses it as the format item pointer+8; x86 keeps the
// exact requested mangling without changing the register contract.
// Canonical porsche/ declaration reused: none (no prior C++ owner).
// New loader-zero data-cell owner:
//   00691d00  data_00691d00 (void*; 4-byte pointer cell in .data BSS beyond
//             the file-backed raw 0x1c000 bytes; loader writes zero, no file
//             bytes). Points to a 12-byte vector header {begin +0, end +4,
//             capacity_end +8}; this body reads begin/end. Conflict recorded
//             (Ghidra globals.jsonl Run179, Global::DAT_00691d00,
//             conflict=True): int* for 004fb750/004fba80/004fbc10/004fbf70
//             versus undefined4* for 004fbf30/004fc0b0. All are the same
//             4-byte pointer storage at the same address; 004fb750 writes
//             the allocated header pointer to it. Chosen neutral storage is
//             void*; no competing C++ owner exists.
// No unowned callee.
#pragma once
#include <cstdint>
namespace porsche {
extern void* data_00691d00;
}
