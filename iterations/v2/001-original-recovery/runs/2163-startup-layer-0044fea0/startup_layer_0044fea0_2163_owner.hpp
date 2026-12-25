// Owner declarations for Run2163 (boundary of 0044fea0).
// Requested exact symbol in build-2153.log:
//   ?callee_0044fea0@porsche@@YAXXZ
//   (void __cdecl porsche::callee_0044fea0(void))
// The 53-byte body 0044fea0..0044fed4 matches the cdecl no-argument ABI:
// plain RET, void return; EAX is whatever the shared heap_fill boundary
// leaves. The target was unprovided: absent from source/recovered/functions.json,
// no real definition in non-probe source/recovered or runs/*/*.cpp (Run2131
// only declares and calls it), and unresolved in build-2153.log. No 3DNow!,
// no external handler jump, no mid-function entry, no overlapping or interior
// index entry. gen-body needed no supplement: the automatic-index extent
// matches the SHA-checked file-backed PE bytes.
//
// Reused provided callee:
//   0053c290 heap_fill_0053c290 (void __cdecl(void*, std::uint32_t,
//            std::uint32_t); canonical porsche/heap.hpp declaration, admitted
//            bridge definition; the body pushes (buffer, 0, count) and cleans
//            the three arguments with add esp,0xc).
//
// Data-cell owner/conflicts:
//   0061bc4c data_0061bc4c (std::uint32_t; loader-zero head pointer of the
//            allocation-record list created by child_0044fdd0, Run1264;
//            admitted bridge definition ?data_0061bc4c@porsche@@3IA).
//            Conflicts recorded: Run254/179 Ghidra spelling DAT_0061bc4c as a
//            global int (no namespace); Run1720 startup-data-owners-6 lists
//            the same std::uint32_t spelling in its data pass. This packet
//            reuses the admitted Run1264 porsche::data_0061bc4c spelling; no
//            competing storage is defined here.
//
// Unowned direct callees admission would expose: none (heap_fill_0053c290 is
// provided by the admitted bridge library).
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
namespace porsche {
extern std::uint32_t data_0061bc4c;
}
