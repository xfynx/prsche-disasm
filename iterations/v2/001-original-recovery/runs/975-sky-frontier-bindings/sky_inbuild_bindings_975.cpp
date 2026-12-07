// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Canonical-name/ABI bindings for proved providers already compiled in Run956.
#include "sky_inbuild_bindings_975.hpp"

#include "scene_blur_stage_726.hpp"
#include "scene_blur_state_774.hpp"
#include "scene_flare_ctor_885.hpp"
#include "scene_flare_resolve_786.hpp"
#include "sky_vertex_parameters_931.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

void* __fastcall scene_blur_stage_acquire_005379f0(void* self, void* unused_edx) {
    return scene_mode_ctor_005379f0(self, unused_edx);
}

void __fastcall scene_blur_state_commit_00537a40(
    void* self, void* unused_edx, std::uint32_t value) {
    scene_blur_state_one_00537a40(self, unused_edx, value);
}

std::uint32_t __fastcall scene_flare_child_00460c70(
    void* self, void* unused_edx, std::uint32_t index) {
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
        scene_sky_chunk_get_00460c70(self, unused_edx, static_cast<std::int32_t>(index))));
}

__declspec(naked) void __fastcall scene_flare_resolve_00460c80(
    void*, void*, std::uint32_t) {
    // Jump directly to Run786's provider so EAX (consumed by 0045adf0 and 0045b5a0)
    // and RET 4 stack cleanup are preserved identically at both /Od and /O2.
    __asm {
        jmp scene_sky_texture_get_00460c80
    }
}

void __fastcall sky_vertex_parameters_0045f1b0(
    void* self, void* unused_edx, void* parameters) {
    sky_vertex_parameters_0045f1b0(
        self, unused_edx, static_cast<const void*>(parameters));
}

} // namespace porsche
