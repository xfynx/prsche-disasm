// Owner declarations for Run2107 (boundary of 0053e220).
// Requested exact symbol in build-2090.log:
//   ?callee_0053e220@porsche@@YAHPAXII@Z
//   (int __cdecl porsche::callee_0053e220(void*, unsigned int, unsigned int))
// The 73-byte body 0053e220..0053e268 reserves an 8-byte key local, stores the
// low 16 bits of a3 at key+0 and low 16 bits of a2 at key+2 (key+4..7 remain
// original uninitialized stack bytes), reads context+0x34 (count) and
// context+0x38 (base), pushes (key, base, count, 8, compare_0053eee0) and calls
// canonical 005a2f23. It returns sign_extend(byte[result+4]) when found, else 0.
// The requested cdecl three-argument ABI matches the body and Run2050's caller
// declaration exactly; no caller alignment is needed.
// Reused canonical declaration:
//   005a2f23 original_binary_search_005a2f23 (porsche/window_procedure.hpp,
//            void* __cdecl(const void*, void*, uint32, uint32, SearchCompare);
//            admitted definition in source/recovered/Porsche.exe/window_procedure.cpp).
// Unowned function pointer admission would expose:
//   0053eee0 compare_0053eee0: 51-byte comparator 0053eee0..0053ef12 (unindexed),
//            std::int32_t __cdecl(const void*, const void*), compares uint16 at
//            +2 then unsigned uint16 at +0. No prior provider or declaration
//            exists; new boundary symbol declared below. Its body is not part
//            of this packet and admission would not need its definition until
//            the comparator is recovered, but the pointer relocation will name
//            ?compare_0053eee0@porsche@@YAHPAX0@Z.
// No direct absolute data cell; 0053eee0 is a function pointer immediate.
#pragma once
#include <cstdint>
#include "porsche/window_procedure.hpp"
namespace porsche {
std::int32_t __cdecl compare_0053eee0(const void* a, const void* b);
}
