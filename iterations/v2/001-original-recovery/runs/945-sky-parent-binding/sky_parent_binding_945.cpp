// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Canonical-name binding for the Run935-proved parent 0045adf0.
// The wrapper only forwards the four stack words in their original order and
// returns the EAX the naked parent leaves behind (self); the parent's own body,
// frame and RET 16 are unchanged.
#include "sky_parent_binding_945.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

void* __fastcall scene_flare_effect_a_ctor_0045adf0(
    void* self, void* unused_edx, void* descriptor, void* unused, void* value,
    unsigned char flags) {
    sky_constructor_parent_0045adf0(
        self, unused_edx, descriptor,
        static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(unused)),
        static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(value)),
        static_cast<std::uint32_t>(flags));
    void* result;
    __asm mov result, eax
    return result;
}

} // namespace porsche
