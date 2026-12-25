// Owner declarations for Run2208 (body of 0047fb40).
// Requested exact unresolved symbol in build-game-data.log (112 names/154 refs):
//   ?sink_0047fb40@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_0047fb40(void*, void*))
// The 61-byte auto-index body 0047fb40..0047fb7d matches the requested ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, plain RET,
// void return. It:
//   1. loads ECX = dword [00628960] (frame_service_root value as receiver) and
//      calls 00488cc0 with no stack arguments;
//   2. loads EAX = [00628130] (render_display_00628130), then EAX=[EAX+0x10]
//      (render device/data pointer);
//   3. loads float [EAX+0x124] with fld and stores it back to the stack slot
//      with fstp (exact single-precision round trip);
//   4. passes ECX=self, stack args (EAX+0xb8, EAX+0xdc, float) to 0047f550
//      (thiscall/fastcall shape, RET 0xc), then ECX=self to 0047f890 (RET),
//      pops ESI and returns.
//
// Caller evidence:
//   00468ae0 (Run2169, startup_layer_00468ae0_2169.cpp at 00468b20) loads
//            ECX = dword [00628bac] and calls sink_0047fb40 with no pushed
//            arguments and no post-call stack cleanup, matching plain RET.
//   The target is absent from source/recovered/functions.json, has no real
//   definition in non-probe source/recovered or runs/*/*.cpp, and is
//   unresolved in build-game-data.log. No 3DNow!, no external handler jump,
//   no mid-function entry and no overlapping/interior index entry; no
//   supplement needed because automatic-index body_bytes=61 matches the
//   SHA-checked PE bytes.
//
// Reused canonical data owners:
//   00628960 frame_service_root_00628960, exact symbol
//            ?frame_service_root_00628960@porsche@@3IA (std::uint32_t).
//            Defined in the admitted bridge library (SECT3, Run831
//            player_service_tables_831.cpp); Run1570 defines the void*
//            spelling startup_table_root_00628960 and Run1574/1855/1873
//            /alternatename 3PAXA=3IA. The loaded value is used as a pointer
//            receiver in ECX; this packet reuses the admitted uint32 storage.
//            Conflict recorded: void* vs uint32 spellings.
//   00628130 render_display_00628130, exact symbol
//            ?render_display_00628130@porsche@@3PAURenderDisplay@1@A
//            (RenderDisplay*). Canonical declaration reused from
//            porsche/render_startup.hpp; defined in admitted porsche_original
//            library (SECT3). Conflicts recorded by earlier packets: Run1140/
//            Run1198 uint32, Run1459 void*, Run1466 uint32*, Run1556 void*,
//            Run1567 array, Run1573 void*, Ghidra int/undefined4*.
//
// Unowned direct callees exposed on admission (transport declarations only;
// no production provider definitions are created in this packet; the proof
// fixture defines proof-only logging stubs):
//   00488cc0 callee_00488cc0: 117-byte body 00488cc0..00488d35. Fastcall
//            ECX=receiver (the pointer value loaded from 00628960), EDX
//            ignored, no stack args, plain RET, void result. Body increments
//            [00628c4c], reads [receiver+0x18]/[receiver+0x1c] objects and
//            calls 00476810/00489370/00423840. No prior C++ owner found in
//            functions.json, non-probe source/recovered, runs/*/*.cpp or
//            admitted libraries. New symbol ?callee_00488cc0@porsche@@YIXPAX0@Z.
//   0047f550 callee_0047f550: 830-byte body 0047f550..0047f88e. ECX=receiver
//            self, EDX ignored, three stack args: [esp+4]=pointer (+0xb8),
//            [esp+8]=pointer (+0xdc), [esp+0xc]=float, cleaned by RET 0xc,
//            void result. Ghidra prototypes.h infers __thiscall with self +
//            three stack parameters, consistent with the thiscall-shaped
//            fastcall declaration; no prior C++ owner found. Exact mangled
//            symbol confirmed by dumpbin /symbols on both /Od and /O2 objects:
//            ?callee_0047f550@porsche@@YIXPAX000M@Z
//            (void __fastcall(void*, void*, void*, void*, float)).
//   0047f890 callee_0047f890: 682-byte body 0047f890..0047fb3a. ECX=receiver
//            self, EDX ignored, no stack args, plain RET, void result. Body
//            reads 00628960/00628130 and calls 0047bac0/0047f400/...; no prior
//            C++ owner found. Exact mangled symbol confirmed by dumpbin
//            /symbols on both objects:
//            ?callee_0047f890@porsche@@YIXPAX0@Z
//            (void __fastcall(void*, void*)).
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
extern std::uint32_t frame_service_root_00628960;
void __fastcall callee_00488cc0(void* self, void* unused_edx);
void __fastcall callee_0047f550(void* self, void* unused_edx,
    void* a, void* b, float c);
void __fastcall callee_0047f890(void* self, void* unused_edx);
}
