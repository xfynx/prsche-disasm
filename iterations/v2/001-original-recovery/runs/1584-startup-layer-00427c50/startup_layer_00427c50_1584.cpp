// Recovered behavior of 00427c50: tail transfer to 00435050.
// Original bytes e9 fb d3 00 00 = jmp 00435050. Both fastcall register
// arguments are forwarded unchanged and the target's result is returned;
// the thunk owns no state and adjusts no stack.
#include "startup_layer_00427c50_1584.hpp"
namespace porsche {
unsigned int __fastcall callee_00427c50(void* self, void* unused_edx) {
    return callee_00435050(self, unused_edx);
}
}
