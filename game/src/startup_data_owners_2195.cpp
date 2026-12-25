// Canonical data owners for the frontier exposed by Runs2177-2189.
// Raw bytes and values are taken from the SHA-checked original Porsche.exe
// (SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39)
// and the proved packet owner headers/READMEs.
#include <cstdint>
#include "porsche/application_state.hpp"

// Exact cell aliases into the canonical application-state arena.
#pragma comment(linker, "/alternatename:?data_00657420@porsche@@3IA=?global_00657420@porsche@@3AAIA")
#pragma comment(linker, "/alternatename:?data_00657db4@porsche@@3IA=?global_00657db4@porsche@@3AAIA")
// Run2181 calls 00431400 as unsigned-int fastcall; Run1767's proved provider is
// spelled void fastcall with identical calling convention and EAX preserved.
#pragma comment(linker, "/alternatename:?sink_00431400@porsche@@YIIPAX0IIIII@Z=?sink_00431400@porsche@@YIXPAX0IIIII@Z")

namespace porsche {
// 005bb88c = 0x3fc90fd0 (approx pi/2), 005bb890/005bb894 = 0x3c0efa2e.
float data_005bb88c = 0x1.921fap+0f;
float data_005bb890 = 0x1.1df45cp-7f;
float data_005bb894 = 0x1.1df45cp-7f;

// 005ccfc0 = NUL-terminated ASCII "x".
extern const char data_005ccfc0[] = "x";

// 00628b60..00628b6c live in .bss and are zero-initialized in the PE.
std::uint32_t data_00628b60 = 0;
std::uint32_t* data_00628b64 = nullptr;
void* data_00628b68 = nullptr;
void* data_00628b6c = nullptr;

// 00657db4 is inside the canonical application-state arena (Run668 accesses
// it as application_state_006573e8.word(0x00657db4)); expose the canonical
// reference symbol so the exact-cell spelling aliases to the same arena cell.
std::uint32_t& global_00657db4 =
    application_state_006573e8.words_[(0x00657db4u - application_state_base_va) / 4];
}
