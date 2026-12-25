// Owner declarations for Run2231 (body of 00487e80).
//
// Original body 00487e80..0048808b (524 bytes, SHA-256
// 4053c1913902353269f6880b6f61571eefdda07831e7221519a2279a12277c20,
// 178 instructions, exact raw bytes pinned by native-config @BODY_00487E80@;
// two exits: early plain RET at 00487ea3 (AL=0) and final plain RET at
// 0048808b (AL=1)). Automatic-index body_bytes=524 matches the SHA-checked
// file-backed PE bytes; no supplement, no 3DNow!, no external handler jump,
// no mid-function entry and no overlapping/interior index entry. gen-body
// needed no correction; relocations are 11 direct call sites plus one data
// operand at 0x180 (005e4fe8).
//
// Real ABI: unsigned char __cdecl sink_00487e80(void* filename, void* vector,
//   void* unused). Three stack dwords, plain RET (caller cleans 0xc), third
// argument ignored by the body, byte AL return (0 early / 1 final). Exact
// requested/proved symbol:
//   ?sink_00487e80@porsche@@YAEPAX00@Z
// Caller evidence: Run1799 (00488090) at 004880e3 pushes [esp+..] locals and
// [self+0x38], calls 00487e80 and executes add esp,0xc; Run1799 owner header
// already declares `unsigned char __cdecl sink_00487e80(void*, void*, void*)`.
// Ghidra inferred `__stdcall undefined4 FUN_00487e80(undefined4,int*)` with
// two arguments, disproved by the plain RET, three caller pushes and add
// esp,0xc, and by the AL byte return. 00487e80 is absent from
// source/recovered/functions.json and has no real definition in non-probe
// source/recovered or runs/*/*.cpp/hpp (Run1799 only declares/calls it). No
// competing ABI or spelling owner exists.
//
// Recovered behavior: arg1 is a filename string pointer, arg2 is a vector
// object {begin(+0), end(+4), capacity_end(+8)}. Calls 0059da80(filename, 0)
// -> EDI; if null returns AL=0. Calls 00556640(EDI) -> size; computes
// count = (size-4)/28 unsigned via magic 0x24924925 (mul/sub/shr1/add/shr4);
// if count==0 skips loop to cleanup. Otherwise pushes ebx/ebp/esi, initializes
// record iterator ESI=EDI+0xc and count, and per record (stride 0x1c):
//   - reads byte tag [ESI-8] and six dwords [ESI-4,0,+4,+8,+c,+10] into a
//     6-dword stack local array;
//   - allocates 0x2c bytes through callee_0047c180; if non-null builds the
//     block via 00485100(block, &local_array, tag) and stores return; else
//     stores 0;
//   - push_back into arg2 vector: if end != capacity_end writes element at
//     end and increments end by 4; else (full) computes old size=(end-begin)/4,
//     doubles it (or 1 when zero), allocates capacity*4 via 004211d0(cap*4,0),
//     copies old begin..end dwords via 0042bcb0(dst,src), writes new element at
//     new begin+oldsize*4, sets new end=element+4, computes old capacity bytes
//     = capacity_end-begin: if 0 skip; if >0x100 calls 0059ecd0(old_begin);
//     else enters heap lock through [005e4fe8]+0x28 via 005322b0, links old
//     storage into the pool bucket slot ((bytes-1)>>3)*4+0xc (writing old head
//     to old_begin+4 and slot=old_begin), and leaves via 005322c0; finally
//     stores new begin/end/capacity_end into arg2 (note capacity count and
//     bytes are carried through stack scratch local [esp+0x48] overlapping the
//     caller arg1 slot). Repeats per record; on exit pops esi/ebp/ebx, releases
//     EDI via free_00531f90(EDI), returns AL=1. No x87.
//
// Data cell / owner status:
//   005e4fe8 heap_manager_005e4fe8 (void*, exact symbol
//            ?heap_manager_005e4fe8@porsche@@3PAXA). Provider Run1068
//            closure_data_1068.cpp defines it in the admitted manifest as the
//            current heap-manager pointer. Canonical field view:
//            application_heap_contexts.current at 005e3e18+0x11d0=005e4fe8
//            (porsche/application_heap_state.hpp, accessor
//            application_context_heap_state_005e4fe8(), defined in
//            source/recovered/Porsche.exe/application_heap_state.cpp).
//            Archived /alternatename spellings: startup_heap_state_005e4fe8
//            (Run1644/1828), startup_global_005e4fe8, data_005e4fe8,
//            startup_global_005e4fe8 uint view. No competing storage
//            definition; packet reuses heap_manager_005e4fe8.
//
// Reused canonical/admitted callees:
//   00556640 install_paths_size_00556640 (uint32 __cdecl(const void*)):
//            porsche/install_paths.hpp, symbol
//            ?install_paths_size_00556640@porsche@@YAIPBX@Z; owner
//            source/recovered/Porsche.exe/install_paths.cpp admitted; body
//            returns dword at [blob-0xc], plain RET.
//   0047c180 callee_0047c180 (void* __cdecl(void*)):
//            Run1644 admitted provider, exact symbol
//            ?callee_0047c180@porsche@@YAPAXPAX@Z; cdecl one stack dword plain
//            RET returning void*; body reads heap state 005e4fe8 and allocates
//            size words through context helpers; alternate declarations in
//            Run1556/Run1799 reuse the same signature.
//   004211d0 application_context_member_storage_004211d0
//            (void* __cdecl(uint32,uint32)): porsche/application_context_base.hpp,
//            symbol ?application_context_member_storage_004211d0@porsche@@YAPAXII@Z;
//            owner source/recovered/Porsche.exe/context_effects.cpp admitted.
//   0042bcb0 assign_dword_if_nonnull_0042bcb0
//            (void __cdecl(uint32*, const uint32*)): canonical Run835/Run849
//            header entry_fe_service_835.hpp/entry_fe_service_849.hpp, symbol
//            ?assign_dword_if_nonnull_0042bcb0@porsche@@YAXPAIPBI@Z; owner
//            runs/849-view-route-direction/entry_fe_service_849.cpp admitted
//            in manifest (Run1011/1677/1685/1727/2157 reuse same declaration).
//            Copies *src to *dst when dst != null, plain RET.
//   0059ecd0 context_table_release_0059ecd0 (void __cdecl(void*)):
//            porsche/context_effects.hpp, symbol
//            ?context_table_release_0059ecd0@porsche@@YAXPAX@Z; owner
//            source/recovered/Porsche.exe/context_effects.cpp admitted;
//            alternate sink_0059ecd0 spelling recorded.
//   005322b0 heap_enter_005322b0 / 005322c0 heap_leave_005322c0
//            (void __cdecl(void*)): porsche/heap.hpp, symbols
//            ?heap_enter_005322b0@porsche@@YAXPAX@Z,
//            ?heap_leave_005322c0@porsche@@YAXPAX@Z; owner
//            source/recovered/Porsche.exe/heap_locks.cpp admitted. Archived
//            duplicate spellings recorded: splash_progress_enter_lock/leave_lock
//            and window_message_pump/dispatch, window_worker_game_pump/dispatch.
//   00531f90 free_00531f90 (uint32 __cdecl(void*)): porsche/fe_stream.hpp,
//            symbol ?free_00531f90@porsche@@YAIPAX@Z; owner
//            source/recovered/Porsche.exe/heap.cpp admitted. Archived aliases:
//            splash_progress_free_00531f90, application_core_effect_00531f90.
//
// Unowned direct callees exposed on admission (no registry/manifest provider;
// fixture stubs are proof-only transport):
//   0059da80 sink_0059da80: 206-byte body 0059da80..0059db4d; cdecl two stack
//            args (const char* path, uint32 flags), plain RET, returns void*
//            (file/path lookup helper); exact packet symbol
//            ?sink_0059da80@porsche@@YAPAXPBDI@Z. Caller passes filename and 0.
//   00485100 sink_00485100: 257-byte body 00485100..00485200; fastcall
//            ECX=block + two stack args (const void* record_values, uint32
//            tag) RET 8, returns block in EAX; exact packet symbol
//            ?sink_00485100@porsche@@YIPAXPAX0PBXI@Z. Body stamps vtable
//            0x5b484c, copies record fields, performs x87 min/max math against
//            constants 0x5b242c/0x5b24a8 and stores result word/tag; all
//            outside this packet and transported by a logging stub.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/fe_stream.hpp"
#include "porsche/heap.hpp"
#include "porsche/install_paths.hpp"

namespace porsche {
extern void* heap_manager_005e4fe8;

void* __cdecl sink_0059da80(const char* path, std::uint32_t flags);
void* __cdecl callee_0047c180(void* arg);
void* __fastcall sink_00485100(void* self, void* unused_edx,
    const void* record_values, std::uint32_t tag);
void __cdecl assign_dword_if_nonnull_0042bcb0(std::uint32_t* dst,
    const std::uint32_t* src);
}
