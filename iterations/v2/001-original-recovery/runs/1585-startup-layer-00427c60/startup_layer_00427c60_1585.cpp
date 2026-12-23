// Recovered behavior of 00427c60: tail transfer to 00435040.
// Original bytes e9 db d3 00 00 = jmp 00435040. Both fastcall register
// arguments are forwarded unchanged and the target's result is returned;
// the thunk owns no state and adjusts no stack.
#include "startup_layer_00427c60_1585.hpp"
namespace porsche {
unsigned int __fastcall callee_00427c60(void* self, void* unused_edx) {
    return callee_00435040(self, unused_edx);
}
}
