// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl callee_00403000(void*);
void __cdecl callee_0040b330(void*);
void __cdecl callee_00407290(void*);
void __cdecl callee_004075a0(void*);
void __cdecl callee_0040af70(void*);
void __cdecl callee_00407690(void*,int);
extern std::uint32_t session_random_state_005d1028;
extern std::uint32_t session_random_multiplier_005d102c;
extern std::uint32_t session_random_product_00655a0c;
void __cdecl startup_call_00407820(unsigned int object);
}
