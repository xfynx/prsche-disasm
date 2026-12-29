// Host bridge for the scene-pass vtables. Runs 711/736/742/778 store the
// original .rdata vtable VAs into pass/group objects; those addresses are
// not mapped in this linked executable, so every virtual call through
// them reads NULL slots and crashes (reproduced in scene_pass_finalize
// 0053f2a0 at pass+0x10). This TU provides one host table per original
// vtable with the exact original slot count; the slot bodies are mostly
// unrecovered, so each host slot is the original no-arg/one-arg thiscall
// default: xor eax,eax; ret / ret 4 (slot +0x08 is the one-argument
// Configure slot of the recovered callers; Query slots answer 0, which
// the finalize logic treats as 'not indexed'). When a slot body is
// recovered, replace the entry with its provider.
#include <cstdint>

namespace porsche {
namespace {
__declspec(naked) void host_slot_ret0() {
    __asm { xor eax, eax }
    __asm { ret }
}
__declspec(naked) void host_slot_ret4() {
    __asm { xor eax, eax }
    __asm { ret 4 }
}
}  // namespace

// Original vtable 0x5b3bf0: 9 slots
// 0x53f4a0 0x44a000 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x44a0d0 0x403d80
std::uint32_t host_vtable_005b3bf0[9] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x44a000
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x44a0d0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
};

// Original vtable 0x5b3c94: 2 slots
// 0x44c380 0x53f1b0
std::uint32_t host_vtable_005b3c94[2] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x44c380
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53f1b0
};

// Original vtable 0x5b69bc: 9 slots
// 0x53f780 0x44a000 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x403d80 0x403d80
std::uint32_t host_vtable_005b69bc[9] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f780
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x44a000
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
};

// Original vtable 0x5b69e4: 9 slots
// 0x53f4a0 0x44a000 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x53fda0 0x403d80
std::uint32_t host_vtable_005b69e4[9] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x44a000
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x53fda0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
};

// Original vtable 0x5b6a0c: 9 slots
// 0x53f4a0 0x44a000 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x403d80 0x403d80
std::uint32_t host_vtable_005b6a0c[9] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x44a000
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
};

// Original vtable 0x5b6a34: 9 slots
// 0x53f4b0 0x44a000 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x449360 0x403d80
std::uint32_t host_vtable_005b6a34[9] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4b0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x44a000
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x449360
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
};

// Original vtable 0x5bbc3c: 16 slots
// 0x5a1056 0x53fdb0 0x53f490 0x449fd0 0x514990 0x5a1056 0x5a1056 0x5a1056 0x403d80 0x53f620 0x53fdb0 0x53f490 0x53fd40 0x514990 0x44a030 0x44a030
std::uint32_t host_vtable_005bbc3c[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x5a1056
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x5a1056
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x5a1056
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x5a1056
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f620
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x53fd40
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbc60: 16 slots
// 0x53f620 0x53fdb0 0x53f490 0x53fd40 0x514990 0x44a030 0x44a030 0x403d80 0x403d80 0x53f760 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a030
std::uint32_t host_vtable_005bbc60[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f620
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x53fd40
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f760
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbc84: 16 slots
// 0x53f760 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a030 0x403d80 0x403d80 0x53f7a0 0x53fdb0 0x53f490 0x53fdf0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbc84[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f760
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f7a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x53fdf0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbca8: 16 slots
// 0x53f7a0 0x53fdb0 0x53f490 0x53fdf0 0x514990 0x44a020 0x44a030 0x403d80 0x403d80 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbca8[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f7a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x53fdf0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbccc: 16 slots
// 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x44a0d0 0x403d80 0x53f530 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbccc[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x44a0d0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f530
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbcf0: 16 slots
// 0x53f530 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x53fd90 0x53fda0 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbcf0[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f530
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x53fd90
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x53fda0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbd14: 16 slots
// 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x449360 0x403d80 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a020
std::uint32_t host_vtable_005bbd14[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x449360
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a020
};

// Original vtable 0x5bbd38: 16 slots
// 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a020 0x403d80 0x403d80 0x574440 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a020
std::uint32_t host_vtable_005bbd38[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x574440
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a020
};

// Original vtable 0x5bbd5c: 16 slots
// 0x574440 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a020 0x44a0d0 0x403d80 0x5749c0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a020
std::uint32_t host_vtable_005bbd5c[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x574440
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x44a0d0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x5749c0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a020
};

// Original vtable 0x5bbd80: 16 slots
// 0x5749c0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a030 0x44a020 0x449360 0x403d80 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbd80[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x5749c0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x449360
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbda4: 16 slots
// 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x449360 0x403d80 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbda4[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x449360
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbdc8: 16 slots
// 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x44a0d0 0x403d80 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbdc8[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x44a0d0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbdec: 16 slots
// 0x53f4a0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x449360 0x403d80 0x53f4f0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030
std::uint32_t host_vtable_005bbdec[16] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4a0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x449360
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x24 orig 0x53f4f0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x28 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x2c orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x30 orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x34 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x38 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x3c orig 0x44a030
};

// Original vtable 0x5bbe10: 9 slots
// 0x53f4f0 0x53fdb0 0x53f490 0x449fd0 0x514990 0x44a020 0x44a030 0x53fe10 0x403d80
std::uint32_t host_vtable_005bbe10[9] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x53f4f0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x53fdb0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x449fd0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a030
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x53fe10
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
};

// Original vtable 0x5c0898: 9 slots
// 0x574ad0 0x44a000 0x53f490 0x574b50 0x514990 0x44a020 0x44a020 0x53fda0 0x403d80
std::uint32_t host_vtable_005c0898[9] = {
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x00 orig 0x574ad0
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x04 orig 0x44a000
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x08 orig 0x53f490
    reinterpret_cast<std::uint32_t>(&host_slot_ret4),  // +0x0c orig 0x574b50
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x10 orig 0x514990
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x14 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x18 orig 0x44a020
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x1c orig 0x53fda0
    reinterpret_cast<std::uint32_t>(&host_slot_ret0),  // +0x20 orig 0x403d80
};

// Maps an original scene-pass vtable VA to its host bridge table.
std::uint32_t host_pass_vtable(std::uint32_t original_va);
std::uint32_t host_pass_vtable(std::uint32_t original_va) {
    switch (original_va) {
    case 0x005b3bf0u: return reinterpret_cast<std::uint32_t>(&host_vtable_005b3bf0[0]);
    case 0x005b3c94u: return reinterpret_cast<std::uint32_t>(&host_vtable_005b3c94[0]);
    case 0x005b69bcu: return reinterpret_cast<std::uint32_t>(&host_vtable_005b69bc[0]);
    case 0x005b69e4u: return reinterpret_cast<std::uint32_t>(&host_vtable_005b69e4[0]);
    case 0x005b6a0cu: return reinterpret_cast<std::uint32_t>(&host_vtable_005b6a0c[0]);
    case 0x005b6a34u: return reinterpret_cast<std::uint32_t>(&host_vtable_005b6a34[0]);
    case 0x005bbc3cu: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbc3c[0]);
    case 0x005bbc60u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbc60[0]);
    case 0x005bbc84u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbc84[0]);
    case 0x005bbca8u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbca8[0]);
    case 0x005bbcccu: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbccc[0]);
    case 0x005bbcf0u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbcf0[0]);
    case 0x005bbd14u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbd14[0]);
    case 0x005bbd38u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbd38[0]);
    case 0x005bbd5cu: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbd5c[0]);
    case 0x005bbd80u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbd80[0]);
    case 0x005bbda4u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbda4[0]);
    case 0x005bbdc8u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbdc8[0]);
    case 0x005bbdecu: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbdec[0]);
    case 0x005bbe10u: return reinterpret_cast<std::uint32_t>(&host_vtable_005bbe10[0]);
    case 0x005c0898u: return reinterpret_cast<std::uint32_t>(&host_vtable_005c0898[0]);
    default: return original_va;
    }
}

// Binds the recovered slot bodies (game/src/scene_pass_slots_005b3bf0.cpp)
// into the 005b3bf0 bridge table. Runs during dynamic initialization,
// before WinMain.
void host_bind_scene_pass_slots_005b3bf0();
namespace {
struct HostScenePassSlotBinder {
    HostScenePassSlotBinder() { host_bind_scene_pass_slots_005b3bf0(); }
};
const HostScenePassSlotBinder k_host_scene_pass_slot_binder;
}  // namespace
}  // namespace porsche
