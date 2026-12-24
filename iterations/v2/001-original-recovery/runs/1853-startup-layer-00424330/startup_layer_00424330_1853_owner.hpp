// Owner declarations for Run1853 (boundary of 00424330).
// Requested ?sink_00424330@porsche@@YAHIIII@Z
// (int __cdecl porsche::sink_00424330(unsigned int, unsigned int, unsigned int, unsigned int))
// matches the 82-byte body: four cdecl stack arguments are two start/end
// pointer pairs (a1,a2) and (a3,a4); it compares the byte ranges
// [a1, a2) and [a3, a4) over the shorter length with REPE CMPSB, returns -1/+1
// from the first differing unsigned byte or 0 if equal, and on an equal
// prefix compares the lengths (longer range compares greater, equal lengths
// return 0). Plain RET, no callees, no data cells and no x87 use.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Run1777 declares it as
// an unowned callee only), and unresolved in build-1845.log.
// No canonical porsche/ declaration was found for this body, so the run-local
// declaration is used.
#pragma once
