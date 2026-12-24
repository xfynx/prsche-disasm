// Owner declarations for Run1957 (boundary of 0041ca60).
// Requested exact spelling from the Run1935 caller declaration:
//   ?sink_0041ca60@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_0041ca60(void *, void *))
// The 14-byte body matches that ABI: ECX is the receiver, EDX is ignored, no
// stack arguments and void return. It loads the pointer at [self+0xc8], stores
// the dword 0xccff0000 at [pointer+0x24] and returns in a plain ret, leaving
// EAX holding the loaded pointer. The symbol is absent from build-1932.log
// because Run1935 was not in that link; Run1935's owner header declares it as
// above. No canonical porsche/ declaration exists for this VA.
// No unowned callees, no absolute data cells, no x87 use and no data-cell
// owner conflicts. The body declaration is in the run header.
#pragma once
