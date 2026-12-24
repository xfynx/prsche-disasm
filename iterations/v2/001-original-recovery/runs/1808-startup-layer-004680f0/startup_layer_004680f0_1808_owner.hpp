// Owner declarations for Run1808 (boundary of 004680f0).
// Requested ?sink_004680f0@porsche@@YIIPAX0@Z
// (unsigned int __fastcall(void*,void*)) matches the 8-byte tail thunk:
// loads [receiver+0x70] into ECX, loads [ECX] into EAX and tail-jumps through
// [EAX+0xc]. It does not touch any global data cell or call any direct callee;
// the only external dispatch is the receiver-relative virtual slot +0xc.
// No canonical porsche/ declaration or shared owner name was found for this
// boundary; the declaration stays in the generated run header. Prior Run1669
// transport declaration used std::uint32_t __fastcall sink_004680f0(void*,
// void*); same signature and mangling. No data-cell owner conflicts.
#pragma once
