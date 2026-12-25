// Owner declarations for Run2050 (body 0053dab0).
// Requested exact spelling in build-2035b.log:
//   ?callee_0053dab0@porsche@@YAIPAX0II000@Z
//   (unsigned int __cdecl porsche::callee_0053dab0(void*, void*, unsigned int,
//    unsigned int, void*, void*, void*))
// The 614-byte body reads all seven caller-cleaned stack arguments, ends in a
// plain RET (caller cleans 28 bytes), returns EAX uint32, and takes no
// ECX/EDX receiver. This matches Run2014's caller declaration exactly; no ABI
// correction.
// Body note: argument slots 3 and 4 ([ebp+0x10], [ebp+0x14]) are consumed as
// binary32 bit patterns by x87 fld/fadd/fmul/fistp. Callers pass/forward 32-bit
// words (Run2014 and build-2035b use unsigned int). The body does not prove a
// different mangled type, so the requested Y...II... spelling is kept.
// No canonical porsche/ declaration exists for this VA.
// Existing data cell reused:
//   005b2428 data_005b2428 (float 1000.0f, raw 00007a44, 4B; canonical Run1873
//            startup_data_corrected.cpp provider; Run1570/1574/1855/1382 use the
//            same spelling; no conflicting owner found).
// Provided callees reused:
//   0053d920 font_find_glyph_0053d920 (Run793,
//            const void* __cdecl(const void* font, uint32 ch))
//   0056e2a8 render_buffer_read_word_0056e2a8 (Run611,
//            uint32 __cdecl(const void* src, int32 bytes))
// Unowned direct callees admission would expose (no prior registry definition):
//   0053e270 callee_0053e270 (107-byte body 0053e270..0053e2da, cdecl one
//            uint32, uint32 EAX return, plain RET; character case/range map)
//   0053e220 callee_0053e220 (73-byte body 0053e220..0053e268, cdecl three
//            32-bit arguments, int32 EAX return, plain RET; forwards 16-bit
//            subwords and calls 005a2f23)
//   0053dd20 callee_0053dd20 (615-byte body 0053dd20..0053df86, cdecl twelve
//            32-bit arguments, uint32 EAX return, plain RET; x87 writes via
//            pointer args and calls 0053df90)
// Indirect callback: context+0x30 is called as a cdecl endpoint with one
// pointer argument (address of the 12-byte local at [ebp-4]: arg5 at +0,
// derived flag at -4, callback pointer at -8), caller cleans 4 bytes, and its
// int32 EAX return is the loop dispatch code.
// Caller alignment: Run2014 uses this exact seven-argument cdecl ABI and already
// forwards its uint32 a2/a3 words into argument slots 3/4.
#pragma once
#include <cstdint>
namespace porsche {
extern float data_005b2428;
const void* __cdecl font_find_glyph_0053d920(const void* font, std::uint32_t ch);
std::uint32_t __cdecl render_buffer_read_word_0056e2a8(const void* src,
    std::int32_t bytes);
std::uint32_t __cdecl callee_0053e270(std::uint32_t value);
std::int32_t __cdecl callee_0053e220(void* context, std::uint32_t a2,
    std::uint32_t a3);
std::uint32_t __cdecl callee_0053dd20(void* buffer, void* context,
    std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6,
    std::uint32_t a7, std::uint32_t a8, std::uint32_t a9, std::uint32_t a10,
    std::uint32_t a11, std::uint32_t a12);
}
