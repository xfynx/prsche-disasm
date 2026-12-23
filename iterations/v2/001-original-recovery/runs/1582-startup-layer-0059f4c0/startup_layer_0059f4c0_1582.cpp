// Recovered behavior of 0059f4c0: identity of the single cdecl argument.
// Original bytes 8b 44 24 04 c3 = mov eax, dword ptr [esp + 4]; ret.
#include "startup_layer_0059f4c0_1582.hpp"
namespace porsche {
void* __cdecl callee_0059f4c0(void* self) {
    return self;
}
}
