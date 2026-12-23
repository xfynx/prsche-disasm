// Recovered behavior of 00427c60: tail transfer to 00435040.
// Original bytes e9 db d3 00 00 = jmp 00435040. The target is
// void __cdecl(void) (mov byte ptr [0x5cd1e4], 0; ret), so the thunk takes
// no arguments and returns nothing; it owns no state and adjusts no stack.
#include "startup_layer_00427c60_1585.hpp"
namespace porsche {
void __cdecl callee_00427c60(void) {
    callee_00435040();
}
}
