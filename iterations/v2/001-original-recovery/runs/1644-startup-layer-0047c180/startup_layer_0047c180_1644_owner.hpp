// Owner declarations for Run1644. The heap pointer cells at 005e4fe8/005e4fec
// are exact 4-byte cells (their canonical owners are accessor functions, not
// data declarations). The 005cbdb4 tag is a fixed-layout fixture object. The
// heap arena behind 005e4fe8 mirrors the layout the body walks: lock at +0x28,
// 0x20 table slots from +0x34.
#pragma once
#include <cstdint>
namespace porsche {
struct HeapNode_1644 {
    std::uint32_t next;
    std::uint32_t value;
    std::uint8_t pad[0x18];
};
struct HeapArena_1644 {
    std::uint32_t head[0x0a];    // 0x00..0x28
    std::uint32_t lock;         // 0x28, [edi]
    std::uint32_t gap[2];       // 0x2c, 0x30
    HeapNode_1644* table[0x20]; // 0x34, [edi+esi*4+0xc]
};
struct StartupTag_1644 {
    std::uint32_t words[4];
};
extern HeapArena_1644 startup_heap_arena;
extern HeapNode_1644 startup_heap_nodes[0x20];
extern std::uint32_t startup_heap_selector_storage;
extern void* startup_heap_state_005e4fe8;
extern std::uint32_t* startup_heap_selector_005e4fec;
extern StartupTag_1644 startup_tag_005cbdb4;
}
