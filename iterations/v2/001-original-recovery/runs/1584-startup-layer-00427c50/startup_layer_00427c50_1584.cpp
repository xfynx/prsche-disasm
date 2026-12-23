// Recovered behavior of 00427c50: tail transfer to 00435050.
// Original bytes e9 fb d3 00 00 = jmp 00435050. The target is
// void __cdecl(void) (mov byte ptr [0x5cd1e4], 1; ret), so the thunk takes
// no arguments and returns nothing; it owns no state and adjusts no stack.
#include "startup_layer_00427c50_1584.hpp"
namespace porsche {
void __cdecl callee_00427c50(void) {
    callee_00435050();
}
}
