// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical game symbols for providers already compiled in Run956:
// ?scene_blur_stage_acquire_005379f0@porsche@@YIPAXPAX0@Z
void* __fastcall scene_blur_stage_acquire_005379f0(void* self, void* unused_edx);

// ?scene_blur_state_commit_00537a40@porsche@@YIXPAX0I@Z
void __fastcall scene_blur_state_commit_00537a40(
    void* self, void* unused_edx, std::uint32_t value);

// ?scene_flare_child_00460c70@porsche@@YIIPAX0I@Z
std::uint32_t __fastcall scene_flare_child_00460c70(
    void* self, void* unused_edx, std::uint32_t index);

// ?scene_flare_resolve_00460c80@porsche@@YIXPAX0I@Z
void __fastcall scene_flare_resolve_00460c80(
    void* self, void* unused_edx, std::uint32_t index);

// ?sky_vertex_parameters_0045f1b0@porsche@@YIXPAX00@Z
// Bridges Run924's non-const void* callsite to Run931's const void* owner.
void __fastcall sky_vertex_parameters_0045f1b0(
    void* self, void* unused_edx, void* parameters);

} // namespace porsche
