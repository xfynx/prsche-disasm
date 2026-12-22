// Field layout of the startup slot table at 00627eb4. Entry stride is 0x54
// bytes; only the fields the recovered body touches are named. The trailing
// rest bytes cover entries 1..7 so slot indexing stays inside one object.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupSlotEntry {
    std::int32_t flag_00;    // 00627eb4
    float scale_04;         // 00627eb8
    std::int32_t active_08;  // 00627ebc
    float limit_0c;         // 00627ec0
    float value_10;         // 00627ec4
    float step_14;          // 00627ec8
    unsigned char pad_18[0x0c];
    float cached_24;        // 00627ed8
    float result_28;        // 00627edc
    unsigned char pad_2c[0x18];
    float bound_44;         // 00627ef8
    unsigned char rest[0x54 * 7 - 0x48];
};
}
