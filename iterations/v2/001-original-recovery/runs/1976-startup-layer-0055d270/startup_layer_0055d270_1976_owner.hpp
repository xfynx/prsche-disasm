// Owner declarations for Run1976 (boundary of 0055d270).
// Requested exact spelling in build-1966.log:
//   ?callee_0055d270@porsche@@YAHPAXI@Z
//   (int __cdecl porsche::callee_0055d270(void *, unsigned int))
// The 85-byte body matches that ABI: ECX/EDX are not read, two stack dwords
// are consumed as the cdecl arguments (object pointer at [esp+4] and the
// unsigned value at [esp+8] initially, later [esp+0x20]), the body exits with
// plain ret (caller cleans 8) and returns int 0/1 in EAX. The only non-probe
// caller, Run1596 startup_layer_0048ac50_1596.hpp, declares exactly
// `int __cdecl callee_0055d270(void* object, unsigned int value);` and its
// call site pushes both arguments and cleans with `add esp, 8`; no caller
// declaration needs alignment. Ghidra prototypes.h infers __stdcall for
// FUN_0055d270, in conflict with the plain ret and the cdecl call site.
// Canonical porsche/ declarations reused (no absolute data cells):
//   00580050  porsche/network_workers_members.hpp
//             network_worker_get_00580050(void*) (real definition in admitted
//             source/recovered/Porsche.exe/network_workers_members.cpp; the
//             admitted porsche_original.lib defines
//             ?network_worker_get_00580050@porsche@@YAPAXPAX@Z SECT1B)
//   00580080  porsche/network_workers_members.hpp
//             network_worker_submit_00580080(void*, void*) (real definition in
//             network_workers_members.cpp; admitted porsche_original.lib
//             defines ?network_worker_submit_00580080@porsche@@YAIPAX0@Z
//             SECT1E)
//   0053c290  porsche/heap.hpp heap_fill_0053c290(void*, uint32, uint32)
//             (real proved body in Run312 312-pr7-fill-dispatch/0053c290.cpp;
//             admitted bridge library defines
//             ?heap_fill_0053c290@porsche@@YAXPAXII@Z SECT3). Endpoint
//             spelling conflict recorded: Run1165 uses child_0053c290 and
//             Run1153 uses heap_fill_0053c290; this packet reuses the
//             canonical porsche/heap.hpp heap_fill_0053c290 spelling.
// No absolute data cells, no data-cell owner conflicts and no unowned direct
// callees admission would expose.
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
#include "porsche/network_workers_members.hpp"
namespace porsche {
int __cdecl callee_0055d270(void* object, unsigned int value);
}
