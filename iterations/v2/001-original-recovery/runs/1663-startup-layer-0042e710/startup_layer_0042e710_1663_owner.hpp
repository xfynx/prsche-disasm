// Owner declarations for Run1663 (boundary of 0042e710).
// No canonical porsche/ owner exists for the 15 absolute cells used here
// (00657dc0..00657e1c, 00628a28, 005b3060, 005ccf0c..005ccf94, 005ccefc).
// Each is bound as a 16-dword cell: the body addresses element 0 directly and
// also indexes 005ccf0c/005ccf18/005ccf1c/005ccefc by small scenario values,
// so the padding keeps every indexed read inside the fixture's own storage.
// 005b3020 is a vtable address stored as an immediate; it is left as the
// original literal and gets no owner here.
// Callees 00420920, 00420c80 and 00420be0 return a 32-bit pair in EDX:EAX and
// read no arguments; 004212a0 reads ECX as receiver and takes 24 stack words
// (ret 0x60). All four are unowned; the declarations below are transport only.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00657dc0[16];
extern std::uint32_t data_00657df4[16];
extern std::uint32_t data_00657df8[16];
extern std::uint32_t data_00657e1c[16];
extern std::uint32_t data_00657e18[16];
extern std::uint32_t data_00628a28[16];
extern std::uint32_t data_005b3060[16];
extern std::uint32_t data_00657e00[16];
extern std::uint32_t data_00657dfc[16];
extern std::uint32_t data_00657e14[16];
extern std::uint32_t data_005ccf0c[16];
extern std::uint32_t data_005ccf1c[16];
extern std::uint32_t data_005ccf18[16];
extern std::uint32_t data_005ccefc[16];
extern std::uint32_t data_005ccf94[16];
unsigned __int64 __cdecl sink_00420920(void);
unsigned __int64 __cdecl sink_00420c80(void);
unsigned __int64 __cdecl sink_00420be0(void);
unsigned int __fastcall sink_004212a0(void* self, void* unused_edx,
    unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4,
    unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8,
    unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12,
    unsigned int a13, unsigned int a14, unsigned int a15, unsigned int a16,
    unsigned int a17, unsigned int a18, unsigned int a19, unsigned int a20,
    unsigned int a21, unsigned int a22, unsigned int a23, unsigned int a24);
}
