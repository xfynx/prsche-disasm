// Owner declarations for Run1895 (boundary of 0053c3f0).
// Requested ?sink_0053c3f0@porsche@@YAXXZ
// (void __cdecl porsche::sink_0053c3f0()) matches the ABI: no stack
// arguments and plain ret. The body still computes GlobalMemoryStatus's
// dwAvailPhys in EAX and returns it; the void declaration discards that
// caller-visible EAX value, it does not disprove the requested mangling.
// Body (30 bytes): sub esp,0x20; lea eax,[esp]; mov dword ptr [esp],0x20;
// push eax; call dword ptr [0x5b2140]; mov eax,[esp+0xc]; add esp,0x20; ret.
// The indirect call reads the Kernel32 IAT cell 005b2140 (GlobalMemoryStatus,
// WINAPI/__stdcall, one 32-byte MEMORYSTATUS* argument, void return). The IAT
// slot is platform import transport, not a writable game data cell; no
// competing C++ owner exists. Run494 used the same import through a wrapper
// named render_resource_global_memory_status_005b2140. Proof-only pointer
// cell declaration:
//   005b2140  global_memory_status_005b2140
//             (void (__stdcall*)(void* status)), fixture-owned target pointer.
#pragma once
#include <cstdint>
namespace porsche {
extern void (__stdcall* global_memory_status_005b2140)(void* status);
}
