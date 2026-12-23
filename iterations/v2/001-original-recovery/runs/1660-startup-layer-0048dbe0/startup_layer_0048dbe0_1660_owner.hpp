// Owner declarations for Run1660 (boundary of 0048dbe0).
// Reused canonical owners:
//   0065b39c  porsche::render_core_0065b39c (porsche/render_startup.hpp)
//   0059e040  porsche::open_0059e040     (porsche/fe_stream.hpp, cdecl)
//   00533de0  porsche::size_00533de0     (same header, cdecl)
//   00533bf0  porsche::read_00533bf0     (same header, cdecl)
//   00533da0  porsche::close_00533da0    (same header, cdecl)
//   005a28a0  porsche::formatter_error_copy_n_005a28a0 (canonical name/signature
//     from porsche/formatter_bootstrap.hpp, redeclared here to avoid its closure)
// ABI corrections (bodies disprove the canonical cdecl spelling):
//   004b7240  body reads ECX as the RenderCore receiver, takes two stack words
//     and ends in ret 8. Canonical render_registry_text_004b7240 is declared
//     cdecl(core,index,out); bound here as a __fastcall sink.
//   004b7220  body reads ECX as the receiver and ends in a plain ret. Canonical
//     render_registry_activate_004b7220 is cdecl(core); bound as a __fastcall sink.
// 005d0790 has no owner anywhere in the tree; bound as a char array.
#pragma once
#include <cstdint>
namespace porsche {
extern char data_005d0790[];
void __fastcall sink_004b7240(void* core, void* unused_edx, unsigned int index, char* out);
void __fastcall sink_004b7220(void* core, void* unused_edx);
unsigned int __fastcall fixture_render_core_first_00(void* self, void* unused_edx);
char* __cdecl formatter_error_copy_n_005a28a0(char* dst, const char* src, std::uint32_t count);
}
