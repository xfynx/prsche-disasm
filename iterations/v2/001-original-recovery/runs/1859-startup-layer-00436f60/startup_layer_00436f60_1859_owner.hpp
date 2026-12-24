// Owner declarations for Run1859 (body of 00436f60).
// Requested ?sink_00436f60@porsche@@YIIPAX0@Z (unsigned int __fastcall(void*,void*))
// matches the 13-byte body at 00436f60..00436f6c: xor eax,eax; mov byte [ecx+0x24],1;
// mov [ecx+0x14],eax; mov [ecx+0x18],eax; ret.
// ECX is the receiver, EDX is ignored, no stack argument, plain ret, return in EAX (0).
// No direct callees and no absolute data cells are referenced; no owner conflicts.
#pragma once
