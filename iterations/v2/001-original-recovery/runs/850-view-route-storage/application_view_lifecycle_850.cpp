// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run850 storage TU. The three bodies 004640b0, 00467740 and 00468fb0 are
// owned by Run693 (application_view_lifecycle_693.cpp, original packet and
// first definition); this TU no longer defines them.
//
// Original body SHA-256 (Run693 owns the definitions):
//   004640b0 14afbbc2ec3ef1ab4aba97bb216f197bb2ad658f03569ee6f9bd57b4c2bdb4c4
//   00467740 20ef52a859d751ea47f188295a3c4e7b5b737b1b7adda77dc5ab6554a711d9f9
//   00468fb0 3b7479d88e11277e59210d4b69afc8258fe2982bee5a325343696962509ec7fd
#include "application_view_lifecycle_850.hpp"

namespace porsche {

// 005e8bfc is the count. The nine Win32 pointer words start at 005e8c00.
std::uint32_t application_audio_source_storage_005e8bfc[10] = {};
// 005cf584, 005cf5d8, 005cf760, 00619800, 00627e80, 0062814c and 0061976c are
// owned by Run693 (application_view_lifecycle_693.cpp). This TU only uses them;
// the native fixture keeps local copies for its own proof.

} // namespace porsche
