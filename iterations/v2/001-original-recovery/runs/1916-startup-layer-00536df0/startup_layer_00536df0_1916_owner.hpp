// Owner declarations for Run1916 (startup layer 00536df0).
// Requested exact spelling in build-1855.log and build-1876.log:
//   ?sink_00536df0@porsche@@YAIPAX0@Z
//   (unsigned int __cdecl porsche::sink_00536df0(void*, void*))
// matches the 49-byte body: two cdecl stack arguments. arg2 is a table
// descriptor whose +8 dword is the element count and +0x10 is the base of
// 4-byte records; arg1 is passed by its stack slot address as the bsearch
// key. It calls canonical original_binary_search_005a2f23(compare=00536e30,
// size=4, count=[arg2+8], base=arg2+0x10, key=&arg1); on a non-null result
// returns zero-extended word [result+2], otherwise 0xffffffff. Plain ret; no
// x87 use and no memory writes to original data cells.
// Reused canonical porsche/ declaration:
//   005a2f23  porsche/window_procedure.hpp original_binary_search_005a2f23
//             (admitted provider source/recovered/Porsche.exe/
//             window_procedure.cpp; registry native-differential-verified)
// Unowned function-pointer boundary exposed by admission:
//   00536e30  compare_00536e30 (new run-local declaration; not in the
//             automatic index and no existing C++ owner). Decoded from the
//             SHA-checked raw PE 00536e30..00536e44 (20B): mov ecx,[esp+4];
//             xor eax,eax; xor edx,edx; mov ax,[ecx]; mov ecx,[esp+8];
//             mov dx,[ecx]; sub eax,edx; ret. It is cdecl, returns the
//             zero-extended low-word difference in EAX, and is passed as the
//             bsearch comparator immediate, not called directly by 00536df0.
// Data-cell owner conflict recorded (Ghidra globals.jsonl Run179):
//   00536e30  identity Global::LAB_00536e30, conflict=false, type
//             undefined, 1-byte storage at 00536e30, sole consumer 00536df0.
//             That is the automatic-index label-only view. The address is
//             the 20-byte comparator code above, not a data cell; no data
//             storage owner is created, only the function declaration.
// No other data cells and no other callee.
#pragma once
#include <cstdint>
#include "porsche/window_procedure.hpp"
namespace porsche {
int __cdecl compare_00536e30(const void*, const void*);
}
