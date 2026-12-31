// Diagnostic neutralization of application_main_game_setup (004d3420).
// The real body is unrecovered; this override prevents the unresolved stub
// from suppressing the front-end display path during diagnostic runs.
#include "porsche/application_main.hpp"

namespace porsche {
std::int32_t __fastcall application_main_game_setup(
    ApplicationSetupContext* context, void* unused_edx, const char* name,
    std::uint32_t* stream, std::uint32_t zero) {
    (void)context;
    (void)unused_edx;
    (void)name;
    (void)stream;
    (void)zero;
    return 0;
}
}  // namespace porsche
