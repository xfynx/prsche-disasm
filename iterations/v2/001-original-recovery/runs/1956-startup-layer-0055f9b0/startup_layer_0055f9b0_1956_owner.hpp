// Owner declarations for Run1956 (boundary of 0055f9b0).
// Requested exact spelling in build-1932.log:
//   ?sink_0055f9b0@porsche@@YAPAXPAX@Z
//   (void * __cdecl porsche::sink_0055f9b0(void *))
// The 81-byte body matches that ABI: one cdecl stack pointer argument, plain
// RET, returning the selected 12-byte thread-table entry pointer or null.
// It reads the record slot at +0x18 and serial at +0x14, the canonical
// thread-table globals, and enters/leaves the canonical heap lock around the
// table lookup. No canonical porsche/ declaration exists for 0055f9b0 itself,
// but the data and callees below are declared once by the included canonical
// porsche/file_threads.hpp and porsche/heap.hpp headers:
//   thread_entries_006a57e4 (ThreadEntry*), thread_capacity_006a57e8 (int32),
//   thread_table_lock_006a57ec (void*), heap_enter_005322b0(void*),
//   heap_leave_005322c0(void*).
// Ghidra prototypes.h infers stdcall for FUN_0055f9b0, in conflict with the
// plain RET and the call site's cdecl cleanup; cdecl is used. No unowned
// callees, no new data owner, no data-cell owner conflicts and no x87 use.
#pragma once
