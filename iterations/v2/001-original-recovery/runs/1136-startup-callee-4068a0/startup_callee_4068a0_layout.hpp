// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Proof-only field layout for the 005e7550 group: count, 19 reciprocals, end
// marker. Offsets reproduce the original addresses (count +0, value +4,
// end +0x50); no production data ownership is claimed.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupReciprocalGroup {
    std::uint32_t count;
    std::uint32_t value[19];
    std::uint32_t end;
};
extern StartupReciprocalGroup data_005e7550_group;
extern float _DAT_005b24a8;
}
