// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/startup_service_516950.hpp"

namespace porsche {

// Logged endpoints for unproved children in this packet.
void __cdecl child_00415e70(void);
void __cdecl child_00414cb0(std::uint32_t first, std::uint32_t second, std::uint32_t third);
void __cdecl child_00406b40(void);
void __cdecl child_00412190(void);
// Canonical owner: Run853, session_input_reset_853.cpp (functions.json 004066d0).
void __cdecl frame_reset_service_004066d0();
void __cdecl child_00411470(void);
void __cdecl child_00443b50(void);
void __cdecl child_00406af0(void);
void __cdecl child_004030d0(void);
void __cdecl child_00414c20(std::uint32_t first);

// Mutable original .data cells 00606acc/00606ad0, transported by the fixture.
extern std::uint32_t data_0606acc, data_0606ad0;

// 00414f80: cdecl, no arguments, plain RET.
void __cdecl sky_sim_boundary_00414f80();

} // namespace porsche
