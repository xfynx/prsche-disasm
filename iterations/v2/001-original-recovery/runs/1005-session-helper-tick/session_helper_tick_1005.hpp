// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
namespace porsche {
// Matches Run996's canonical helper-B vtable slot 0. ECX=self, RET.
void __fastcall session_extension_helper_b_tick_0040ca20(void* self, void* unused_edx);
// Original stack-pointer arguments and caller cleanup; returns are unused.
// Typed external boundaries, not implementations or runtime substitutions.
void __cdecl session_helper_tick_child_0049af70(void* player);
void __cdecl session_helper_tick_child_0040b650(void* player);
void __cdecl session_helper_tick_child_0040bfe0(void* player);
void __cdecl session_helper_tick_child_0049fd30(void* player);
} // namespace porsche
