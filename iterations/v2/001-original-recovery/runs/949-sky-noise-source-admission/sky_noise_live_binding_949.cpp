// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// ABI-preserving binding between the original name used by the noise-source
// constructor and the Run928-proved kernel. Both are cdecl, three binary32
// arguments, void result: ST0 is passed through untouched by this wrapper.
#include "sky_noise_kernel_928.hpp"
#include "sky_select_blend_917.hpp"

namespace porsche {

void __cdecl sky_noise_live_0044f2f0(float a, float b, float c) {
    sky_noise_kernel_0044f2f0(a, b, c);
}

// Original readonly 3.0f at 005b2600 (raw 0x40400000); Run917 declares it but
// only its fixture defined it, so the shared build had no owner.
const float sky_select_three_005b2600 = 3.0f;

} // namespace porsche
