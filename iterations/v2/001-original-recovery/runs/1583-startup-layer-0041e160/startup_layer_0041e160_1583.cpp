// Recovered behavior of 0041e160: return the dword stored at 0060c974.
// Original bytes a1 74 c9 60 00 c3 = mov eax, dword ptr [0x60c974]; ret.
// Neither register argument is read and no state is written.
#include "startup_layer_0041e160_1583.hpp"
namespace porsche {
unsigned int __fastcall callee_0041e160(void* self, void* unused_edx) {
    (void)self;
    (void)unused_edx;
    return data_0060c974[0];
}
}
