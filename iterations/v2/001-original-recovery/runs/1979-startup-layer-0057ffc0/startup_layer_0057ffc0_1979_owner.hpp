// Owner declarations for Run1979 (boundary of 0057ffc0).
// Requested exact spelling in build-1966.log:
//   ?sink_0057ffc0@porsche@@YAXPAX0I@Z
//   (void __cdecl porsche::sink_0057ffc0(void *, void *, unsigned int))
// The 87-byte body is cdecl with three stack arguments and plain RET: arg1 is
// the worker/state pointer, arg2 is a node/storage pointer array with a 0x74
// byte stride, and arg3 is a signed count. It initializes the IoList at
// worker+0x198 and worker+0x1b4 through io_init(list, 0, 0), prepends each of
// count entries (node = arg2 + 0x74*i) to the worker+0x198 list through
// io_prepend, then stores file_auto_event() into [worker+0x194].
// Reused canonical provided callees:
//   00580630 io_init_00580630 (porsche/file_device.hpp,
//            void __cdecl(IoList*, IoKey, uint32)); admitted
//            porsche_original.lib defines ?io_init_00580630@porsche@@YAXPAUIoList@1@P6AIPAUIoNode@1@I@ZI@Z.
//   005806e0 io_prepend_005806e0 (porsche/file_worker.hpp,
//            void __cdecl(IoList*, IoNode*)); admitted porsche_original.lib
//            defines ?io_prepend_005806e0@porsche@@YAXPAUIoList@1@PAUIoNode@1@@Z.
//   0055fb20 file_auto_event_0055fb20 (porsche/file_device.hpp,
//            void* __cdecl()); admitted porsche_original.lib defines
//            ?file_auto_event_0055fb20@porsche@@YAPAXXZ (SECT4).
//            Owner/declaration conflict recorded: porsche/window_worker.hpp
//            and admitted porsche_window_links.lib also define the same VA as
//            window_worker_wait_0055fb20 (uint32 __cdecl(), SECT14). The
//            registry source is source/recovered/Porsche.exe/file_events.cpp
//            and this body stores EAX as a pointer at +0x194, so this packet
//            uses file_auto_event_0055fb20.
// No data cells, no data-cell owner conflicts and no x87 use.
// Ghidra prototypes.h infers __stdcall for 0057ffc0; the body ends in plain
// RET and the cdecl spelling is requested by build-1966.log, so the observed
// machine ABI is cdecl (declaration-style conflict recorded).
#pragma once
#include <cstdint>
#include "porsche/file_worker.hpp"
namespace porsche {
}
