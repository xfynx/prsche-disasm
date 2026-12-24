// Owner declarations for Run1883 (boundary of 00466e90).
// Requested ?callee_00466e90@porsche@@YIXPAX0@Z (void __fastcall(void*,void*))
// matches the 26-byte body at 00466e90..00466ea9: ECX is the receiver, EDX is
// ignored/passed through unchanged; if [receiver+0xc] is non-null the body
// calls view_teardown_release_00538d80 on it, then calls
// application_release_0059f050 on it (cdecl caller add esp,4), and exits with
// plain ret and void result.
// Callees reused:
//   00538d80  view_teardown_release_00538d80 (Run701 fastcall void*(void*,void*),
//             admitted a1873 bridge definition; conflict: Run400 thiscall
//             RenderSubobject_00538d80::destroy_00538d80 spelling)
//   0059f050  application_release_0059f050 (canonical porsche/application_alloc.hpp,
//             admitted a1873 original-library definition; conflicts:
//             startup_network_free_0059f050 void cdecl in run953 and free_0059f050)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
void __fastcall view_teardown_release_00538d80(void* self, void* unused_edx);
}
