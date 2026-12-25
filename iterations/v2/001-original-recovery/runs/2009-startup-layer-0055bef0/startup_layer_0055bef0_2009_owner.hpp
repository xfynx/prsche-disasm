// Owner declarations for Run2009 (boundary of 0055bef0).
// Requested exact spelling in build-1966.log:
//   ?sink_0055bef0@porsche@@YAXPAX0I@Z
//   (void __cdecl porsche::sink_0055bef0(void *,void *,unsigned int))
// The 125-byte body at 0055bef0..0055bf6c matches it: cdecl three stack
// arguments (worker, storage, count), no receiver register, plain ret, void
// return. It initializes five IoList objects inside the worker object at
// +0x244, +0x260, +0x298, +0x27c, +0x2b4 by calling io_init_00580630(list,0,0)
// five times, then for signed count > 0 calls
// io_prepend_005806e0(list=worker+0x244, node=storage+i*0xe4) count times.
// No canonical porsche/ declaration exists for this VA; no ABI correction or
// caller alignment is required.
// Canonical porsche/ declarations reused:
//   00580630  porsche/file_device.hpp io_init_00580630(IoList*,IoKey,uint32),
//             cdecl three stack arguments, plain ret; owned in functions.json
//             (file_device.cpp). Body 00580630..0058066f matches.
//   005806e0  porsche/file_worker.hpp io_prepend_005806e0(IoList*,IoNode*),
//             cdecl two stack arguments, plain ret; owned in functions.json
//             (io_worker_lists.cpp). Body 005806e0..00580721 matches.
// No absolute data cells, no data-cell owner conflicts and no unowned direct
// callees.
#pragma once
#include "porsche/file_worker.hpp"
