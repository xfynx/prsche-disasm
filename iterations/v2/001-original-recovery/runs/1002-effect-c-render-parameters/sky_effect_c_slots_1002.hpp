// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>

namespace porsche {
// Effect C vtable 005b3eb8 slot 1: ECX=self, two unused stack words, RET8.
void __fastcall sky_effect_c_render_0045ca90(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second);
// Slot 3: ECX=self, no stack arguments, RET.
void __fastcall sky_effect_c_parameters_0045cb00(void* self, void* unused_edx);

// Existing canonical providers (Runs990, 912, 911 respectively). No new owners.
void __fastcall sky_row_set_aux_00468740(void*, void*, std::int32_t, void*);
void __fastcall sky_row_indices_00468830(void*, void*, std::int32_t, void*, std::uint32_t);
void __fastcall sky_row_tail_004687c0(void*, void*, void*, std::uint32_t);
void __fastcall sky_row_draw_00468410(void*, void*, std::uint32_t);
void __fastcall sky_map_parameters_00460f40(
    void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
} // namespace porsche
