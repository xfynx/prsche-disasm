// Owner declarations for Run1744 (boundary of 00420780).
// Requested ?sink_00420780@porsche@@YAXII@Z matches the body: two cdecl
// stack arguments (arg1 at [esp+4], arg2 at [esp+8]), plain ret, void; it
// stores arg1 to data_0060c870 and arg2 to data_0060c874.
// Data cells:
//   0060c870  data_0060c870 (new write-only uint32 scalar; no canonical
//             header declaration or prior run owner; Ghidra only has the
//             provisional name DAT_0060c870)
//   0060c874  data_0060c874 (new write-only uint32 scalar; no canonical
//             header declaration or prior run owner; Ghidra only has the
//             provisional name DAT_0060c874)
// No callees.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c870;
extern std::uint32_t data_0060c874;
}
