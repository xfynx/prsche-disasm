// Owner declarations for Run2100 (boundary of 00430e10).
// Requested exact symbol in build-2090.log:
//   ?sink_00430e10@porsche@@YIPAXPAX0@Z
//   (void* __fastcall porsche::sink_00430e10(void*, void*))
// The 7-byte body 00430e10..00430e16 is `lea eax, [ecx + 0x108]; ret`.
// ECX is the receiver, EDX is ignored, there are no stack arguments, the
// result is returned in EAX and the exit is a plain RET. Run2062 declares the
// same symbol and ABI exactly; no correction and no caller declaration needs
// alignment.
// Raw PE extent 7 bytes and SHA-256
// b6f684f63424567f9f015c365eba2ffd6a1c60a3407ee886ee26e547bcaf9591 were
// checked against the SHA-checked local/game/Porsche.exe. The current
// automatic index already contains 00430e10 with the same 7-byte extent
// (contrary to the handoff note that it was absent), so no supplement was
// needed. Incoming callers in the binary index: 0041c5a9, 0041c5cc, 0042e3e4,
// 0042e416, 0042e490 and 0042e4dc; all pass their receiver in ECX and consume
// the pointer result in EAX.
// No data cells, no direct callees and no owner conflicts.
#pragma once
#include <cstdint>
