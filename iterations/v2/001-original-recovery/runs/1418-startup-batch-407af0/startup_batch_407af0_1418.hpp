// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include "porsche/application_state.hpp"
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_branch_flags[3];
void __cdecl tiny_zero_fields_0040a990(void*);
void __cdecl startup_frame_call_0049b090(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
void __cdecl callee_00532600(void*,void const*);
void __cdecl callee_00532470(void*,void*,void*);
void __cdecl callee_00406cd0(void*);
float __cdecl callee_004173c0(void*);
float __cdecl callee_00417680(void*);
void __cdecl callee_0040ebb0(void*);
void __fastcall startup_403e40_call_00407af0(void*, void*, void*, int, int, float, void const*);
}
