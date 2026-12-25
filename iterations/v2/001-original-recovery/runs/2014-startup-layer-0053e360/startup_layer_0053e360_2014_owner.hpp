// Owner declarations for Run2014 (body 0053e360).
// Requested exact spelling in build-1967.log:
//   ?callee_0053e360@porsche@@YAPAXPAXII0@Z
//   (void* __cdecl porsche::callee_0053e360(void*, unsigned int, unsigned int, void*))
// The cdecl body reads all four stack arguments and ends in a plain RET
// (caller-cleaned 16 bytes), matching the requested symbol. All four arguments
// are used: [entry esp+4]=context, +8=a2, +0xc=a3, +0x10=source; a2/a3 are
// stored into the returned record at +0xc/+0x10 after the seven-argument
// callee_0053dab0 call. No canonical porsche/ declaration exists for this VA.
// Existing data-cell owners reused (declared here; proof fixture defines
// transport copies, production owners remain the admitted providers):
//   0069eba0 render_service_capacity_0069eba0 (int32, 4B; Run782
//            render_calibrate_service_782.hpp was the first owner)
//   005dec08 render_service_ops_005dec08 (void* ops table pointer, 4B; Run837
//            window_render_ops_837.hpp is the defining provider)
// No conflicting data-cell owner found for either cell.
// Unowned direct callees that admission would expose:
//   0053e2e0 callee_0053e2e0 uint32 __cdecl(void* context, void* source)
//            (plain RET; calls the context+0x30 callback repeatedly and counts)
//   0053d8a0 callee_0053d8a0 void __cdecl(uint32 count) (plain RET; frees old
//            0069eba4 array via ops+0x18 and allocates count*4 via ops+0x14)
//   0053dab0 callee_0053dab0 uint32 __cdecl(void* context, void* buffer,
//            uint32 a3, uint32 a4, void* source, void* out18, void* out1c)
//            (plain RET; 614-byte automatic-index body)
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t render_service_capacity_0069eba0;
extern void* render_service_ops_005dec08;
std::uint32_t __cdecl callee_0053e2e0(void* context, void* source);
void __cdecl callee_0053d8a0(std::uint32_t count);
std::uint32_t __cdecl callee_0053dab0(void* context, void* buffer,
    std::uint32_t a3, std::uint32_t a4, void* source, void* out18,
    void* out1c);
}
