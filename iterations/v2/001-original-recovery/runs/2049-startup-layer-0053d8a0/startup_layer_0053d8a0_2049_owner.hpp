// Owner declarations for Run2049 (body 0053d8a0).
// Requested exact spelling in build-2035b.log:
//   ?callee_0053d8a0@porsche@@YAXI@Z
//   (void __cdecl porsche::callee_0053d8a0(unsigned int))
// The 78-byte body reads its one caller-cleaned stack argument at [esp+4] as a
// 32-bit count, makes no ECX/EDX receiver input assumption, ends in a plain RET
// (caller cleans 4 bytes), and leaves EAX as 0 for count <= 0 or as the final
// loop count otherwise. This matches Run2014's caller declaration
// `void __cdecl callee_0053d8a0(std::uint32_t count);`; no ABI correction.
// No canonical porsche/ declaration exists for this VA.
// Existing data-cell owners reused (declared here with their exact spellings):
//   0069eba0 render_service_capacity_0069eba0 (int32 4B; Run782 owner)
//   0069eba4 render_service_indices_0069eba4 (int32* 4B; Run782 owner)
//   005dec08 render_service_ops_005dec08 (void* ops-table pointer 4B; Run837
//            defining owner; Run782/1140/2014/2015 use the same spelling)
// No conflicting owner was found for these three cells.
// Indirect callees: ops-table slot +0x18 (free old indices, cdecl one argument,
// caller-cleaned) and ops-table slot +0x14 (allocate count*4 bytes, cdecl one
// argument, returns pointer). Run837's default ops table populates +0x14 with
// render_service_alloc_0053d360 and +0x18 with render_service_free_0053d380;
// the fixture supplies a fake ops table, so admission exposes no new direct
// callee from this body.
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t render_service_capacity_0069eba0;
extern std::int32_t* render_service_indices_0069eba4;
extern void* render_service_ops_005dec08;
}
