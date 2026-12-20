// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl render_display_release_texture_00533f80(void* texture);
void* __fastcall callee_0044b020(void* self, void* unused_edx, void* a, void* b, void* c, void* d, void* e, void* f);
void __fastcall callee_00535fb0(void* self, void* unused_edx, void* out1, void* out2);
void* __cdecl render_display_texture_create_00535950(std::uint32_t w, std::uint32_t h, std::uint32_t bits, std::uint32_t flags);
void __cdecl render_display_texture_bind_00534480(void* texture);
void __cdecl splash_progress_driver_draw_0053d570(std::uint32_t a, int b, int c);
void __cdecl splash_progress_driver_frame_end_00534550();
void __fastcall callee_00535ff0(void* self, void* unused_edx);
void __fastcall child_00447920(void* self, void* unused_edx, void* arg1, std::uint32_t flags);
}
