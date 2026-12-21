// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
static_assert(sizeof(void*) == 4, "original x86 pointer ABI");

// Raw 4-byte PE cells with no unique canonical owner in the current closure.
// Each is declared as an opaque byte cell; the body decides the real type.
extern unsigned char session_cell_005b26a0[4];
extern unsigned char session_cell_005b2400[4];
extern unsigned char session_cell_005b2644[4];
extern unsigned char session_cell_005b2448[4];
extern unsigned char session_cell_005b241c[4];
extern unsigned char session_cell_005b2408[4];
extern unsigned char session_cell_005b4a2c[4];
extern unsigned char session_cell_005b26f4[4];
extern unsigned char session_cell_005b4a84[4];
extern unsigned char session_cell_00628f9c[4];
extern unsigned char session_cell_00628f98[4];
extern unsigned char session_cell_00628fa0[4];
extern unsigned char session_cell_00628fa4[4];
extern unsigned char session_cell_00628fa8[4];
extern unsigned char session_cell_00628fac[4];
extern unsigned char session_cell_005b2608[4];
extern unsigned char session_cell_005b2468[4];
extern unsigned char session_cell_00606ac4[4];
extern unsigned char session_cell_005d102c[4];
extern unsigned char session_cell_005d1028[4];
extern unsigned char session_cell_00655a0c[4];
extern unsigned char session_cell_005b253c[4];
extern unsigned char session_cell_005b23f0[4];
extern unsigned char session_cell_005b243c[4];
extern unsigned char session_cell_005b49ec[4];
extern unsigned char session_cell_005b2404[4];
extern unsigned char session_cell_005b24e8[4];
extern unsigned char session_cell_005b24a8[4];
extern unsigned char session_cell_005b275c[4];
extern unsigned char session_cell_005b2484[4];
extern unsigned char session_cell_005b23f8[4];
extern unsigned char session_cell_005b242c[4];
extern unsigned char session_cell_005b251c[4];
extern unsigned char session_cell_005b2764[4];
extern unsigned char session_cell_005b36e8[4];
extern unsigned char session_cell_005b2470[4];
extern unsigned char session_cell_005b4a80[4];
extern unsigned char session_cell_005b4a7c[4];
extern unsigned char session_cell_005b4a78[4];
extern unsigned char session_cell_005b26d4[4];
extern unsigned char session_cell_005b3284[4];
extern unsigned char session_cell_005b24b8[4];
extern unsigned char session_cell_005b4a74[4];
extern unsigned char session_cell_005b260c[4];
extern unsigned char session_cell_005b25e8[4];
extern unsigned char session_cell_005b2604[4];
extern unsigned char session_cell_006573f8[4];
extern unsigned char session_cell_005b4a30[4];
extern unsigned char session_cell_005b4a70[4];
extern unsigned char session_cell_005b2464[4];
extern unsigned char session_cell_005b3f6c[4];
extern unsigned char session_cell_00628fb0[4];

// Direct call boundaries of the 3010-byte player tick.
float __cdecl vec3_dot_00532910(const float*, const float*);
void __cdecl session_tick_call_0049dd20(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl session_tick_call_00493bc0(std::uint32_t);
float __cdecl session_tick_call_0049e440(std::uint32_t);
float __cdecl session_tick_call_00493a10(std::uint32_t);
void __cdecl session_tick_call_004a1900(std::uint32_t);
void __cdecl session_tick_call_004a20d0(std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl vec3_normalize_00532a00();
void __cdecl session_tick_call_0049f0c0(std::uint32_t);
void __cdecl vec3_scale_batch_00532360(int, const float*, float, float*);

void __cdecl session_player_tick_regular_0049f160(void* player);
}
