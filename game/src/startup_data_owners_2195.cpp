// Canonical data owners for the frontier exposed by Runs2177-2189.
// Raw bytes and values are taken from the SHA-checked original Porsche.exe
// (SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39)
// and the proved packet owner headers/READMEs.
#include <cstdint>
#include "porsche/application_state.hpp"

// Exact cell aliases into the canonical application-state arena.
#pragma comment(linker, "/alternatename:?data_00657420@porsche@@3IA=?global_00657420@porsche@@3AAIA")
#pragma comment(linker, "/alternatename:?data_00657408@porsche@@3IA=?global_00657408@porsche@@3AAIA")
#pragma comment(linker, "/alternatename:?data_00657428@porsche@@3IA=?global_00657428@porsche@@3AAIA")
#pragma comment(linker, "/alternatename:?data_00657db4@porsche@@3IA=?global_00657db4@porsche@@3AAIA")
// Run2181 calls 00431400 as unsigned-int fastcall; Run1767's proved provider is
// spelled void fastcall with identical calling convention and EAX preserved.
#pragma comment(linker, "/alternatename:?sink_00431400@porsche@@YIIPAX0IIIII@Z=?sink_00431400@porsche@@YIXPAX0IIIII@Z")
// Alternate spellings for proved providers already in the canonical build.
#pragma comment(linker, "/alternatename:?callee_00414850@porsche@@YIIPAX0@Z=?callee_00414850@porsche@@YAIH@Z")
#pragma comment(linker, "/alternatename:?callee_00482ea0@porsche@@YIHPAX0III@Z=?sink_00482ea0@porsche@@YIHPAX0IPBM1@Z")
#pragma comment(linker, "/alternatename:?startup_vtable_callee_0059f700@porsche@@YIPAXPAX0HHPBD@Z=?sink_0059f700@porsche@@YIPAXPAX0III@Z")

namespace porsche {
// 005bb88c = 0x3fc90fd0 (approx pi/2), 005bb890/005bb894 = 0x3c0efa2e.
float data_005bb88c = 0x1.921fap+0f;
float data_005bb890 = 0x1.1df45cp-7f;
float data_005bb894 = 0x1.1df45cp-7f;

// 005b3e64 = 0x3649539c (exposed by Run2193 0045a720).
float data_005b3e64 = 0x1.92a738p-19f;

// 005ded08 = 8-dword transfer table (Run2191 005400b0; raw PE dwords).
std::uint32_t render_shape_transfer_table_005ded08[8] = {
    0x0053fe20, 0x0053ff30, 0x0053ff70, 0x0053ffb0,
    0x00540030, 0x00000000, 0x00000003, 0x0000007d
};
// 0069ebb4 = 4-byte BSS palette pointer cell (Run2191).
std::uint32_t* render_palette_data_pointer_0069ebb4 = nullptr;
// 0069ebb8..0069ecb7 = 256-byte BSS scale table; 0069ecb8 = 4-byte BSS scale cache
// (exposed by Run2218 callee_00540280).
std::uint8_t render_scale_table_0069ebb8[256] = {};
std::uint32_t render_scale_cache_0069ecb8 = 0;

// 005ccfc0 = NUL-terminated ASCII "x"; 005cc54c = "skidpad";
// 005cc654 = 9-entry selector table from .rdata.
extern const char data_005ccfc0[] = "x";
extern const char data_005cc54c[] = "skidpad";
std::uint32_t data_005cc654[9] = {
    0x14, 0x0a, 0x0b, 0x08, 0x09, 0x06, 0x04, 0x0f, 0x00
};

// 00414ae4 = 11-dword .text switch table used by Run1695 00414850. The raw
// entries are original image VAs; host relocation remains a recorded
// behavioral follow-up for the switch table.
std::uint32_t jump_table_00414ae4[11] = {
    0x0041486e, 0x00414896, 0x004148aa, 0x004148b9,
    0x004148c5, 0x004148d4, 0x004148e3, 0x004148f2,
    0x00414901, 0x004149cf, 0x004149cf
};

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
