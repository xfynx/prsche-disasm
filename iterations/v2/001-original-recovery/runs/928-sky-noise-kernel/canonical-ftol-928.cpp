// Fixture-only verbatim Run522 canonical live-ST0 conversion excerpt; no game provider.
#include <cstdint>
namespace porsche {
std::int64_t __cdecl audio_stream_ftol_005a0f98(){
    std::uint16_t saved,chop;
    std::int64_t result;
    __asm fstcw saved
    __asm fwait
    chop=static_cast<std::uint16_t>(saved|0x0c00u);
    __asm fldcw chop
    __asm fistp qword ptr result
    __asm fldcw saved
    return result;
}
}
