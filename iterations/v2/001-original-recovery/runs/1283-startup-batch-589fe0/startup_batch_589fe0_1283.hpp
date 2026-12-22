// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
static_assert(sizeof(void*) == 4, "original x86 pointer ABI");

// Canonical audio state owners (Run983/Run986 declarations, not redefined).
extern std::uint32_t audio_backend_channels_006b4a00;
extern std::uint32_t audio_backend_voice_table_006b489c;

// Run-local raw audio cells with no canonical owner in the current closure.
extern std::uint32_t audio_voice_global_006ad760;
extern unsigned char audio_voice_global_006ad779;
extern std::uint32_t audio_voice_table_006ad7bc[24];

// Direct call boundaries of the 1229-byte voice-setup body.
unsigned int __cdecl audio_resource_find_0058f820(std::uint32_t key);
int __cdecl audio_voice_stream_init_00596f20(void* stream, const void* format);
int __cdecl audio_voice_format_probe_00596640(void* voice, const void* format);
void __cdecl audio_backend_voice_release_00597010(void* voice_data);
void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t* head, std::uint32_t node);
int __cdecl audio_voice_filter_setup_00596b60(void* voice, const void* format);
int __cdecl audio_voice_commit_a_005967c0(void* voice);
int __cdecl audio_voice_commit_b_00596c70(const void* context);

// Handler slots stored by the body and called through its tables. The
// parameter counts follow the pushed arguments at each indirect site; the
// 00596a10 slot takes a pointer and an integer, and its plain-`ret` provider
// is __cdecl. The
// 005964e0/00596400/00596a50/005969c0 declarations are reconciled with their
// proved provider runs (1340/1303/1312/1341).
unsigned int __cdecl audio_voice_handler_005964a0(void* voice);
void __cdecl audio_voice_handler_00596d80(void* voice, std::int32_t value);
void __cdecl audio_voice_handler_00596e40(void* voice, std::int32_t value);
void __cdecl audio_voice_handler_00596d50(void* voice, std::uint32_t value);
std::int32_t __cdecl audio_voice_handler_00596ef0(void* voice);
void __cdecl audio_voice_handler_00596440(void* record, std::int32_t value);
unsigned int __cdecl audio_voice_handler_005963e0(void* object, std::uint32_t value);
void __cdecl audio_voice_handler_00596370(void* record, std::uint32_t heading, std::uint32_t elevation);
void __cdecl audio_voice_handler_00596340(void* voice, std::int32_t value);
unsigned int __cdecl audio_voice_handler_005964e0(void* object);
void __cdecl audio_voice_handler_00596850(void* object);
void __cdecl audio_voice_handler_00596400(void* voice, std::int32_t value);
void __cdecl audio_voice_handler_00596a50(void* record, std::int32_t value);
void __cdecl audio_voice_handler_005969c0(void* object, int value);
void __cdecl audio_voice_handler_00596890(void* voice, std::uint32_t, std::uint32_t);
void __cdecl audio_voice_handler_00596ac0(void* voice, std::int32_t value);
void __cdecl audio_voice_handler_00596b10(void* voice, std::uint32_t value);
void __cdecl audio_voice_handler_00596a90(void* voice, std::uint32_t value);
int __cdecl audio_voice_handler_00596b40(void* object);
void __cdecl audio_voice_handler_00596ca0(void* object);
void __cdecl audio_voice_handler_00596a10(void* voice, std::int32_t value);
unsigned int __cdecl audio_voice_handler_005964c0(void* object);

int __cdecl audio_backend_voice_setup_00589fe0(unsigned int voice_index, unsigned int flags, unsigned int arg3, int arg4, int arg5, unsigned int arg6, unsigned int arg7, unsigned int const* arg8, unsigned int* arg9, void const* arg10, unsigned int arg11);
}
